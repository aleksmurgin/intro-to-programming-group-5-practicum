#include<iostream>
#include<cmath>

int collatzSteps(long long n){
    if(n == 1){
        return 0;
    }

    if(n % 2 == 0){
        return 1 + collatzSteps(n / 2);
    }

    return 1 + collatzSteps( n * 3 + 1);
}

long long collatzMax(long long n){
    if(n == 1){
        return 1;
    }

    if(n % 2 == 0){
        return std::max(n, collatzMax(n / 2));
    }

    return std::max(n, collatzMax( n * 3 + 1));
}

int main(){
    std:: cout << collatzSteps(6) << " " << collatzMax(6) << std::endl;
    std:: cout << collatzSteps(27) << " " << collatzMax(27) << std::endl;
    return 0;
}