#include <iostream>

template <typename T> void swapElements(T& sw1, T& sw2) {
    T* tmp = &sw1;
    sw1 = sw2;
    sw2 = *tmp;
}

template <typename T> void printValueAndAddress(T& input) {
    std::cout << "Address: " << &(input) << "\tvalue " << input << std::endl;
}

char a = 'A';
char b = 'B';

int main() {
    printValueAndAddress(a);
    printValueAndAddress(b);
    
    swapElements(a, b);
    printValueAndAddress(a);
    printValueAndAddress(b);
}