#include<iostream>
#include<cstring>

const size_t MAX_SIZE = 1024;

bool isLetter(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}



void toLowerCase(char* str){
    size_t len = strlen(str);

    for(size_t i = 0; i < len; ++i){
        if(isLetter(str[i])){
            if(str[i] <= 'Z' && str[i] >= 'A'){
                str[i] += ('a' - 'A');
            }
        }
    }
}

/*

c - 'A' = 0 - 25 за 'A' до 'Z' и 32 - 57 за 'a' до 'z'
Като вземем модул ('a' - 'A') = 32, то и двете ще се map-нат до 0 - 25

*/

char toLowerLetter(char c){
    return (c - 'A') % ('a' - 'A') + 'a';
}

bool isPalindrome(const char* str){
    size_t len = strlen(str);

    size_t left = 0;
    size_t right = len - 1;

    while(left < right){
        while(left < right && !isLetter(str[left])){
            ++left;
        }
        while(left < right && !isLetter(str[right])){
            --right;
        }
        if(toLowerLetter(str[left]) != toLowerLetter(str[right])){
            return false;
        }
        ++left;
        --right;
    }

    return true;
}

int main(){

    char str[MAX_SIZE] = "race a car";

    std::cout << std::boolalpha << isPalindrome(str) << std::endl;

    // std::cout << toLowerLetter('C') << " " << toLowerLetter('c') << std::endl;

    return 0;
}