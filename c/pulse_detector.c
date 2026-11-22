#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>

// Structure to define one pulse. All time values are in microseconds and all frequency values in kHz
typedef struct
{
    int timeOfArival_us;
    int pulseWidth_us;
    int amplitude;
    int pulseRepetitionInterval_us;
    int pulseRepetitionFrequency_kHz;
    int pulseNumber; // zero-based. Meaning the first pulse has a pulse number of 0
} Pulse;

int main(int argc, char* argv[])
{
    // Usage check (expecting ./pulse_detector THRESHOLD RATE < samples.txt)
        // Use THRESHOLD = 50, RATE = 1_000_000 Hz (1 micro-second)
    if(argc != 3)
    {
        fprintf(stderr, "Wrong number of cmd line args... expecting: ./pulse_detector TH RATE < samples.txt\n");
        return EXIT_FAILURE;
    }

    // Stdin direction check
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

    // === Variable definitions ===
    int threshold = atoi(argv[1]);
    int sampleRate_hz = atoi(argv[2]);
    int tempInt; // for scanf()
    int prevSample = 0;
    int samplesPerPulse = 0;
    int numPulses = 0;
    bool PulseDetected = false;
    int time_microsec = 0;

    printf("Threshold: %d\tSample rate: %d Hz\n", threshold, sampleRate_hz);
    
    // Process the stream of samples
    while(scanf("%d", &tempInt) != EOF)
    {
        
        // Is the current sample value greater than or equal to the threshold?
            // if yes, pulse found or pulse continuing
            // if no, end of pulse found or no pulse detected
        if(tempInt >= threshold)
        {
            if(samplesPerPulse == 0)
            {
                printf("Pulse detected\n");
                PulseDetected = true;
                Pulse pulse; // create a pulse struct

                pulse.pulseNumber = numPulses;

                ++numPulses;
            }

            ++samplesPerPulse;
        }
        else
        {
            if(prevSample >= threshold)
            {
                printf("End of pulse\n");
                samplesPerPulse = 0; // reset the number of samples for the next pulse
                PulseDetected = false;
            }
            else
            {
                ++time_microsec;
                continue;
            }
        }

        // Track the previous sample as well as the current one
        prevSample = tempInt;

        ++time_microsec;
    }

    // === Output prints ===
    if(PulseDetected == false)
    {
        printf("No pulses detected\n");
    }
    else
    {
        printf("Number of pulses: %d\n", numPulses);
    }
    printf("Total process time: %d micro-seconds\n", time_microsec);
    
    return EXIT_SUCCESS;
}

