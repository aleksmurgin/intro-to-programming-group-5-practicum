#include<iostream>

void printBinary(unsigned int n){
    if (n < 2) {
        std::cout << n;
        return;
    }
    printBinary(n / 2);
    std::cout << n % 2;
}

int main(){

    printBinary(10);
    std::cout << std::endl;
    printBinary(255);
    std::cout << std::endl;

    return 0;
}