import matplotlib.pyplot as plt
import numpy as np
import random

# Generate and plot a sine function from 0 to a specififed duration (sec), amplitude (units), and frequency (Hz)
# (Zero phase assumed for now)
# y = A * sin(2*pi*f*t), where t is a vector of time samples
# The max generated frequency that can be generated is: f_max = 1/2 * sample_rate_hz
def generateSine(amp, freq, duration_sec, sample_rate_hz):
    num_samples = int(duration_sec * sample_rate_hz)
    t = np.linspace(0, duration_sec, num_samples, endpoint=False)
    x = (2 * np.pi * freq) * t
    y = amp * np.sin(x)

    plt.figure(figsize=(10, 16))
    plt.plot(t, y)
    plt.title(f'Sine function with frequency {freq}Hz and amplitude {amp}units', fontsize=14)
    plt.xlabel('Time [s]', fontsize=12)
    plt.ylabel('Amplitude', fontsize=12)
    plt.grid(True)
    plt.show()

    return t, y


def amplitudeModulation(message, carrier, t, sample_rate):
    # math computations
    y_AM = (1 + message) * carrier
    fft_result = np.fft.fft(y_AM)
    freqs = np.fft.fftfreq(len(y_AM), d=1/sample_rate)

    _, (ax1, ax2) = plt.subplots(nrows=1, ncols=2, figsize=(10, 16))

    # first subplot
    ax1.plot(t, y_AM)
    ax1.set_title("Amplitude Modulation (Time Domain)")
    ax1.set_xlabel('Time [s]', labelpad=-10)
    ax1.set_ylabel('Amplitude')

    # second subplot
    ax2.plot(freqs, np.abs(fft_result), color='red')
    ax2.set_xlim(180, 220)
    ax2.set_title("Amplitude Modulation (Frequency Domain)")
    ax2.set_xlabel('Frequency [Hz]', labelpad=-4)
    ax2.set_ylabel('Magnitude')
    plt.annotate('carrier signal at 200Hz', xy=(200, 400), xytext=(185, 450), arrowprops=dict(facecolor='black', shrink=0.05))
    plt.annotate('', xy=(195, 200), xytext=(210,250), arrowprops=dict(arrowstyle="->", color="blue", lw=2))
    plt.annotate('', xy=(205, 200), xytext=(210, 250), arrowprops=dict(arrowstyle="->", color="blue", lw=2))
    plt.text(210.5, 249.5, 'message signal\nat 5Hz\n(AM encodes the\ncarrier signal\nfrequency as the\ndistance between\npeaks)')

    plt.tight_layout()
    plt.grid()
    plt.show()


def main():
    print("Starting main...")

    amplitude = 1
    duration = 1
    sample_rate = 1000

    # message signal
    freq_low = 5
    t, messageSig = generateSine(amplitude,freq_low, duration, sample_rate)

    # carrier signal
    freq_high = 200
    _, carrierSig = generateSine(amplitude,freq_high, duration, sample_rate)

    # Preform amplitude modulation (AM)
    amplitudeModulation(messageSig, carrierSig, t, sample_rate)


if __name__ == "__main__":
    main()