/*
    statement: declaración instrucción
*/
#include <iostream>


void print(int variable) {
    std::cout << "variable value: " << variable << std::endl;
}

void printDirection (int variable) {
    std::cout << "variable's direction: " << &variable << std::endl;
    std::cout << "value: " << variable << std::endl;
}

void function1(int number) {
    printDirection(number);
};

void incrementNumber(int& number) {
    number++;

    std::cout << "Memory Address \t" << &number << "\t";
    std::cout << number << std::endl;
}

int number = 0;

// int main() {
//     std::cout << "variable's direction inside main " << &number << std::endl;
//     // printDirection(number);
//     // function1(number);

//     incrementNumber(number);
//     incrementNumber(number);
//     incrementNumber(number);

//     std::cout << "Number inside main" << number << std::endl;
// }

// Number 1
// Number 2

int main() {
    int arr[] = { 3, 4, 5, -9, 2 };
    int i = 0;
    int size = 5;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
            ;
        else 
            std::cout << arr[i] << std::endl;   
    }
}
