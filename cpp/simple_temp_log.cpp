#include <iostream>

constexpr double celcius_to_fahrenheit(double c){ // must be computed at compile time
    return (9/5) * c + 32;
}

void compute_stats(const double* data, int n, double& out_min, double& out_max, double& out_avg){ // n is the length of the array
    double running_total = 0;
    for(int i = 0; i < n; i++){

        // add to running total
        running_total += data[i];

        // min check
        if(data[i] < out_min){
            out_min = data[i];
        }

        // max check
        if(data[i] > out_max){
            out_max = data[i];
        }
    }

    // compute average
    out_avg = running_total / n;
}

bool any_above(const double* data, int n, double threshold){
    for(int i = 0; i < n; i++){
        if(data[i] > threshold){
            return true;
        }
    }
    return false;
}

int main(){
    std::cout << "Simple Temperature Logger\n";

    // initialization
    double temp_readings_C[6] = {20.1, 14.8, -3.5, 10.11, 9.8, 17.7};
    //int count = 6;
    double threshold = 10.1;

    // relevant variables
    constexpr int length = sizeof(temp_readings_C) / sizeof(temp_readings_C[0]); // array size to be calculated at compile time
    double min = 100;
    double max = -100;
    double avg = 0;

    char mode = 'F';

    for(int i = 0; i < length; i++){
        // print value depending on mode
        switch(mode){
            case 'F':
                // print converted
                std::cout << "Temperature in Fahrenheit is: " << celcius_to_fahrenheit(temp_readings_C[i]) << " degrees\n";
                break;

            case 'C':
                // print raw
                std::cout << "Temperature in Celsius is: " << temp_readings_C[i] << " degrees\n";
                break;

            default:
                std::cout << "Error\n";
        }

        if(temp_readings_C[i] > threshold){
            std::cout << "HIGH\n";
        } else if(temp_readings_C[i] == threshold){
            std::cout << "EQUAL\n";
        } else if(temp_readings_C[i] < threshold){
            std::cout << "LOW\n";
        } else{
            std::cout << "OK\n";
        }
    }

    compute_stats(temp_readings_C, length, min, max, avg);
    std::cout << "Min: " << min << "\n";
    std::cout << "Max: " << max << "\n";
    std::cout << "Avg: " << avg << "\n";

    return 0;
}
