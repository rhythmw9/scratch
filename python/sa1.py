import matplotlib.pyplot as plt
import numpy as np
import random

t = np.linspace(0, 1, 1000)
A = 5

# generate one sine at one freq
f1 = 1
x1 = (2 * np.pi * f1) * t
y1 = A * np.sin(x1)
plt.figure(figsize=(10,16))
plt.plot(x1, y1)
plt.title(f'Sine function with frequency {f1}Hz and amplitude {A}units', fontsize=14)
plt.xlabel('Angle [radians]', fontsize=12)
plt.ylabel('Amplitude', fontsize=12)
plt.grid(True)
plt.show()



# generate another sine at another freq
f2 = 10
x2 = (2 * np.pi * f2) * t
y2 = A * np.sin(x2)
plt.figure(figsize=(10,16))
plt.plot(x2, y2)
plt.title(f'Sine function with frequency {f2}Hz and amplitude {A}units', fontsize=14)
plt.xlabel('Angle [radians]', fontsize=12)
plt.ylabel('Amplitude', fontsize=12)
plt.grid(True)
plt.show()

# generate random noise between -5 and 5
y3 = np.zeros(1000)
for x in range(1000):
    y3[x] = random.uniform(-50, 50)

plt.figure(figsize=(10,16))
plt.plot(t, y3)
plt.title("Random Noise", fontsize=14)
plt.xlabel('Time', fontsize=12)
plt.ylabel('Ampitude', fontsize=12)
plt.grid(True)
plt.show()


# combine all signals and plot
y_combined = y1 + y2 + y3
plt.figure(figsize=(10,16))
plt.plot(t, y_combined)
plt.title("Combined Waveform (2 sines + noise)", fontsize=14)
plt.xlabel('Time', fontsize=12)
plt.ylabel('Amplitude', fontsize=12)
plt.grid(True)
plt.show()


# fft
fft_result = np.fft.fft(y_combined)
freqs = np.fft.fftfreq(len(y_combined), d=1/1000)

# plot freqs
plt.figure(figsize=(10,16))
plt.plot(freqs, np.abs(fft_result))
plt.xlim(-50, 50)
plt.title("Frequency Plot", fontsize=14)
plt.xlabel("Frequency (Hz)", fontsize=12)
plt.ylabel("Magnitude", fontsize=12)
plt.show()