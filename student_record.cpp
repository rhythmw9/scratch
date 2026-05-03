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
        Student(std::string input_name, double input_gpa, GradeLevel input_grade) : data{input_name, input_gpa, input_grade} {
            // basic clamping for the gpa value
            if(input_gpa > MAX_GPA){
                data.gpa = 4.0;
                std::cout << "Entered GPA higher than 4.0, GPA clamped to 4.0\n";
            } else if(input_gpa < 0){
                data.gpa = 0;
                std::cout << "Entered GPA lower than 0.0, GPA clamped to 0.0\n";
            }
        }

        // other public members should be: getters/setters for each data field in the struct, a display method
        // GETTERS
        std::string get_name(){
            return data.name;
        }

        double get_gpa(){
            return data.gpa;
        }

        // return the grade level as the defined type GradeLevel
        GradeLevel get_grade_raw(){
            return data.grade;
        }

        // return the grade level as a string
        std::string get_grade_string(){
            switch(data.grade){
                case GradeLevel::FRESHMAN:
                    return "Freshman";
                case GradeLevel::SOPHOMORE:
                    return "Sophomore";
                case GradeLevel::JUNIOR:
                    return "Junior";
                case GradeLevel::SENIOR:
                    return "Senior";
                default:
                    return "Unknown";
            }
        }

        // SETTERS
        void set_name(std::string input_name){
            data.name = input_name;
        }

        void set_gpa(double input_gpa){
            // basic clamping for the gpa value
            if(input_gpa > MAX_GPA){
                data.gpa = 4.0;
                std::cout << "Entered GPA higher than 4.0, GPA clamped to 4.0\n";
            } else if(input_gpa < 0){
                data.gpa = 0;
                std::cout << "Entered GPA lower than 0.0, GPA clamped to 0.0\n";
            } else {
                data.gpa = input_gpa;
            }
        }

        void set_grade(GradeLevel input_grade){
            data.grade = input_grade;
        }

        // display function
        void display_data(){
            std::cout << "Student name: " << data.name << "\n";
            std::cout << "Student gpa: " << data.gpa << "\n";

            // switch on the GradeLevel for printing
            switch(data.grade){
                case GradeLevel::FRESHMAN:
                    std::cout << "Student grade level: " << "Freshman\n";
                    break;
                case GradeLevel::SOPHOMORE:
                    std::cout << "Student grade level: " << "Sophomore\n";
                    break;
                case GradeLevel::JUNIOR:
                    std::cout << "Student grade level: " << "Junior\n";
                    break;
                case GradeLevel::SENIOR:
                    std::cout << "Student grade level: " << "Senior\n";
                    break;
                default:
                    std::cout << "Unknown\n";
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
        static constexpr double MAX_GPA = 4.0; // static so it exists once but persists across all Student objects
                                               // constexpr so it gets calculated at compile time
};

void print_roster(Student* roster, int size){
    std::cout << "There are " << size << " students in the roster\n";
    //std::cout << "Their names are: " << roster[0].get_name() << ", " << roster[1].get_name() << ", " << roster[2].get_name() << ", " << roster[3].get_name() << "\n";
    // print out the names
    std::cout << "Their names are: ";
    for(int i = 0; i < size; ++i){
        if(i != size - 1){
            std::cout << roster[i].get_name() << ", ";
        } else {
            std::cout << roster[i].get_name() << "\n";
        }
    }
}

// main function
int main(){

    // create some student objects
    Student rhythm("Rhythm Winicour-Freeman", 3.2, Student::GradeLevel::SENIOR);
    Student erick("Erick Elizdale", 3.7, Student::GradeLevel::SENIOR);
    Student sasha("Sasha Kovalchuk", 3.1, Student::GradeLevel::JUNIOR);
    Student jasmine("Jasmine Barbara", 3.0, Student::GradeLevel::FRESHMAN);

    // create a student roster
    Student roster[4] = {rhythm, erick, sasha, jasmine};

    // print the roster
    print_roster(roster, 4);

    // change some things about Rhythm
    std::cout << roster[0].get_name() << "'s grade level is: " << roster[0].get_grade_string() << "\n";
    std::cout << roster[0].get_name() << "'s current gpa is: " << roster[0].get_gpa() << "\n";
    std::cout << "Changing " << roster[0].get_name() << "'s gpa...\n";
    roster[0].set_gpa(4.0);
    std::cout << roster[0].get_name() << "'s new gpa is: " << roster[0].get_gpa() << "\n";

    // try to change Sasha's gpa to higher than max
    std::cout << roster[2].get_name() << "'s current gpa is: " << roster[2].get_gpa() << "\n";
    std::cout << "Changing " << roster[2].get_name() << "'s gpa...\n";
    roster[2].set_gpa(5.0);
    std::cout << "Changing " << roster[2].get_name() << "'s gpa...\n";
    roster[2].set_gpa(3.3);
    std::cout << roster[2].get_name() << "'s new gpa is: " << roster[2].get_gpa() << "\n";

    return 0;
}
