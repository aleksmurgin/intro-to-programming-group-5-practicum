#include<iostream>

int sumOfDigits(unsigned int n){
    if(n < 10){
        return n;
    }

    return n % 10 + sumOfDigits(n / 10);
}

int main(){
    std::cout << sumOfDigits(12345) << std::endl;
    std::cout << sumOfDigits(9999) << std::endl;
    std::cout << sumOfDigits(1000) << std::endl;
}