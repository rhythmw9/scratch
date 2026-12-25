#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>
#include <string.h>

// TODO: Make the time dynamic and based on the input rate instead of hard coded

#define MAX_PULSES 100
#define MAX_SAMPLES 1000000

// Structure to define one pulse. All time values are in microseconds and all frequency values in kHz
typedef struct
{
    int sampleBuffer[MAX_SAMPLES];
    int numSamples;
    int timeOfArival_us;
    int timeOfDeparture_us;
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
    int currentSample; // for scanf()
    int prevSample = -1; // this is assuming samples are only zero or positive
    int samplesPerPulse = 0;
    int numPulses = 0;
    bool PulseDetected = false;
    int time_microsec = 0;
    Pulse pulseBuffer[MAX_PULSES];
    int tempMax; // temp value for finding the amplitude (max)

    printf("Threshold: %d\tSample rate: %d Hz\n", threshold, sampleRate_hz);
    
    // Process the stream of samples
    while(scanf("%d", &currentSample) != EOF)
    {
        // Is the current sample value greater than or equal to the threshold?
            // if yes, pulse found or pulse continuing
            // if no, end of pulse found or no pulse detected
        if(currentSample >= threshold)
        {
            if(samplesPerPulse == 0)    // start of pulse
            {
                PulseDetected = true;

                // Create a pulse struct
                Pulse pulse; 

                // Populate with initial fields
                pulse.sampleBuffer[samplesPerPulse] = currentSample;
                pulse.numSamples = samplesPerPulse;
                pulse.timeOfArival_us = time_microsec;
                pulse.timeOfDeparture_us = 0;
                pulse.pulseWidth_us = 0;
                pulse.amplitude = 0;
                pulse.pulseRepetitionInterval_us = 0;
                pulse.pulseRepetitionFrequency_kHz = 0;
                pulse.pulseNumber = numPulses;

                tempMax = currentSample;

                // Append the pulse to the buffer
                memcpy(&pulseBuffer[numPulses], &pulse, sizeof(Pulse));

                //++numPulses;
                ++pulse.numSamples;
            }
            else    // middle of pulse
            {
                if(currentSample > tempMax)
                {
                    tempMax = currentSample;
                }
            }

            //++samplesPerPulse;
        }
        else
        {
            if(prevSample >= threshold)
            {
                //printf("End of pulse\n");
                //samplesPerPulse = 0; // reset the number of samples for the next pulse
                pulseBuffer[numPulses].timeOfDeparture_us = time_microsec;
                pulseBuffer[numPulses].pulseWidth_us = pulseBuffer[numPulses].timeOfDeparture_us - pulseBuffer[numPulses].timeOfArival_us;
                pulseBuffer[numPulses].amplitude = tempMax;
                // calculate PRI here
                // calculate PRF here
                PulseDetected = false;
            }
            else
            {
                ++time_microsec;
                continue;
            }
        }

        // Track the previous sample as well as the current one
        prevSample = currentSample;

        ++time_microsec;
    }

    // === Output prints ===
    if(numPulses == 0)
    {
        printf("No pulses detected\n");
    }
    else
    {
        //printf("Number of pulses: %d\n", numPulses);

        // Display data
        printf("#\tTOA(us)\tPW(us)\tAmp\tPRI(us)\tPRF(kHz)\tPulse No.\n");
        for(int i = 0; i < numPulses; ++i)
        {
            printf("%d\t%d\t%d\t%d\t%d\t%d\t%d\n", pulseBuffer[i].pulseNumber,
                                                    pulseBuffer[i].timeOfArival_us,
                                                    pulseBuffer[i].pulseWidth_us,
                                                    pulseBuffer[i].amplitude,
                                                    pulseBuffer[i].pulseRepetitionInterval_us,
                                                    pulseBuffer[i].pulseRepetitionFrequency_kHz,
                                                    pulseBuffer[i].pulseNumber);
        }
    }

    //printf("Total process time: %d micro-seconds\n", time_microsec);
    
    return EXIT_SUCCESS;
}

