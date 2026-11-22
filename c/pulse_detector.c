#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
    // Usage check (expecting ./pulse_detector THRESHOLD RATE < samples.txt)
        // Use THRESHOLD = 50, RATE = 1_000_000 Hz
    if(argc != 3)
    {
        fprintf(stderr, "Wrong number of cmd line args... expecting: ./pulse_detector TH RATE < samples.txt\n");
        return EXIT_FAILURE;
    }

    // stdin direction check
    if(isatty(STDIN_FILENO))
    {
        printf("stdin is attached to a terminal (keyboard). Must be attached to a file/pipe\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("stdin is redirected (file or pipe)\n\n");
    }

    printf("===== PULSE DETECTOR =====\n\n");

    // === variable definitions ===
    int threshold = atoi(argv[1]);
    int sampleRate_hz = atoi(argv[2]);
    int tempInt;
    int prevSample = 0;
    int samplesPerPulse = 0;
    int numPulses = 0;
    bool PulseDetected = false;

    printf("Threshold: %d\tSample rate: %d Hz\n", threshold, sampleRate_hz);
    
    // process the stream of samples
    while(scanf("%d", &tempInt) != EOF)
    {
        
        // is the current sample value greater than or equal to the threshold?
            // if yes keep going
            // if no, stop no pulse
        if(tempInt >= threshold)
        {
            if(samplesPerPulse == 0)
            {
                printf("Pulse detected\n");
                PulseDetected = true;
                ++numPulses;
            }

            ++samplesPerPulse;
        }
        else
        {
            if(prevSample >= threshold)
            {
                printf("End of pulse\n");
                //break; // temperary break
                samplesPerPulse = 0; // reset the number of samples
            }
            else
            {
                // keep going
                continue;
            }
        }

        prevSample = tempInt;
    }

    if(PulseDetected == false)
    {
        printf("No pulses detected\n");
    }
    else
    {
        printf("Number of pulses: %d\n", numPulses);
    }
    
    return EXIT_SUCCESS;
}

