#include<iostream>

long long countWays(unsigned int n){
    if(n < 3){
        return n;
    }

    if(n == 3){
        return 4;
    }

    return countWays(n - 1) + countWays(n - 2) + countWays(n - 3);
}

int main(){
    std::cout << countWays(10) << std::endl;

    return 0;
}