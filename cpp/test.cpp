#include <iostream>
#include <string>

enum class Type {ptr, num};

// bad example because p and i arent used at the same time
struct Entry{
    std::string name;
    Type t;
    int* p;
    int i;
};

void f(Entry* pe){
    if(pe->t == Type::num){
        std::cout << pe->i;
    }
}



// better example using a union
union Value{
    int* p;
    int i;
};
