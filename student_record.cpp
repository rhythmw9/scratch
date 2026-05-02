/*
Store and display information about a student — their name, grade level, and GPA. Be able to determine and display their standing
Must use: class, struct, enum class, constexpr function, function that inputs a reference or a ptr
*/

#include <iostream>
#include <string>

class Student{
    public:

        // this must be public since the outside word has to specify one of these
        enum class GradeLevel{
            FRESHMAN,
            SOPHOMORE,
            JUNIOR,
            SENIOR
        };

        // constructor
        Student(std::string input_name, double input_gpa, GradeLevel input_grade):
            data{input_name, input_gpa, input_grade}
        {
            // basic clamping for the gpa value
            if(input_gpa > MAX_GPA){
                data.gpa = input_gpa;
            } else if(input_gpa < 0){
                data.gpa = input_gpa;
            }
        }

        // other public members should be: getters/setters for each data field in the struct, a display method
        // GETTERS
        std::string get_name(void){
            return data.name;
        }

        double get_gpa(void){
            return data.gpa;
        }

        GradeLevel get_grade(void){
            return data.grade;
        }

        // SETTERS
        void set_name(std::string input_name){
            data.name = input_name;
        }

        void set_gpa(double input_gpa){
            data.gpa = input_gpa;
        }

        void set_grade(GradeLevel input_grade){
            data.grade = input_grade;
        }

        // display function
        void display_data(void){
            std::cout << "Student name: " << data.name << "\n";
            std::cout << "Student gpa: " << data.gpa << "\n";

            // switch on the GradeLevel for printing
            switch(data.grade){
                case GradeLevel::FRESHMAN:
                    std::cout << "Student grade level: " << "Freshman\n";
                case GradeLevel::SOPHOMORE:
                    std::cout << "Student grade level: " << "Sophomore\n";
                case GradeLevel::JUNIOR:
                    std::cout << "Student grade level: " << "Junior\n";
                case GradeLevel::SENIOR:
                    std::cout << "Student grade level: " << "Senior\n";
                default:
                    std::cout << "Unknown grade level\n";
            }
        }

    private:

        // student data struct definition
        struct StudentData{
            std::string name;
            double gpa;
            GradeLevel grade;
        };

        // student data struct instance
        StudentData data;

        // define a max gpa value
        static constexpr double MAX_GPA = 4.0; // static so it exists once but persists across all Student objects, constexpr so it gets executed at compile time
};


// main function
int main(){
    return 0;
}
