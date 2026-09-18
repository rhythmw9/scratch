#include <iostream>
#include <limits>

float celsius_to_fahrenheit(float temp_C){
    return temp_C * (9.0f / 5.0f) + 32.0f;
}

float fahrenheit_to_celsius(float temp_F){
    return (temp_F - 32.0f) * 5.0f / 9.0f;
}

int main(void){

    int running = 1;

    while(running){
        std::cout << "Please select a menu option below\n";

        std::cout << "1) Celsius to fahrenheit\n";
        std::cout << "2) Fahrenheit to celsius\n";
        std::cout << "3) Quit\n";

        int menu_option;

        // type check
        if(!(std::cin >> menu_option)){
            std::cout << "Error: Menu option must be an integer\n";

            std::cin.clear(); // clear the error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear the input buffer

            continue;
        }

        // bounds check
        if(menu_option < 1 || menu_option > 3){
            std::cout << "Error: Please select an option between 1 and 3\n";
             continue;
        }

        float temp_C;
        float temp_F;

        float CtoF_result;
        float FtoC_result;

        switch(menu_option){
            case 1:
                std::cout << "Enter a temperature in celsius to be converted into farhrenheit: ";
                

                //type check
                if(!(std::cin >> temp_C)){
                    std::cout << "Error: Value must be a number\n";

                    std::cin.clear(); // clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear the input buffer

                    continue;
                }

                CtoF_result = celsius_to_fahrenheit(temp_C);

                std::cout << "\n" << temp_C << " degrees celsius is " << CtoF_result << " degrees fahrenheit\n";

                break;
            case 2:
                std::cout << "Enter a temperature in fahrenheit to be converted into celsius: ";

                //type check
                if(!(std::cin >> temp_F)){
                    std::cout << "Error: Value must be a number\n";

                    std::cin.clear(); // clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear the input buffer

                    continue;
                }

                FtoC_result = fahrenheit_to_celsius(temp_F);

                std::cout << "\n" << temp_F << " degrees fahrenheit is " << FtoC_result << " degrees celsius\n";
                break;
            case 3:
                running = 0;
                std::cout << "Quitting program...\n";
                break;
        }
    }

    return 0;
}