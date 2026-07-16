#include <iostream>
#include <limits>

class Temperature{
    public:
        float celsius_to_fahrenheit(float temp_C){
            return temp_C * (static_cast<float>(9) / 5) + 32;
        }

        float fahrenheit_to_celsius(float temp_F){
            return (temp_F - 32) * static_cast<float>(5) / 9;
        }
};

int user_input_integer_type_check(int user_input){
    if(!(std::cin >> user_input)){
        std::cout << "Error: Menu option must be an integer\n";

        std::cin.clear(); // clear the error flag
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear the input buffer

        return 1; // error code
    }

    return 0; // non error code
}

int main(void){

    Temperature temp;

    int running = 1;

    while(running){
        std::cout << "Please select a menu option below\n";

        std::cout << "1) Celsius to fahrenheit\n";
        std::cout << "2) Fahrenheit to celsius\n";
        std::cout << "3) Quit\n";

        int menu_option;

        // type check
        if(user_input_integer_type_check(menu_option)){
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
                std::cin >> temp_C;

                //type check
                if(user_input_integer_type_check(temp_C)){
                    continue;
                }

                CtoF_result = temp.celsius_to_fahrenheit(temp_C);

                std::cout << "\n" << temp_C << "degrees celsius is " << CtoF_result << "degrees fahrenheit\n";

                break;
            case 2:
                std::cout << "Enter a temperature in celsius to be converted into farhrenheit: ";
                std::cin >> temp_F;

                //type check
                if(user_input_integer_type_check(temp_F)){
                    continue;
                }

                FtoC_result = temp.fahrenheit_to_celsius(temp_F);

                std::cout << "\n" << temp_F << "degrees fahrenheit is " << FtoC_result << "degrees celsius\n";
                break;
            case 3:
                running = 0;
                std::cout << "Quitting program...\n";
                continue;
                break;
        }
    }

    return 0;
}