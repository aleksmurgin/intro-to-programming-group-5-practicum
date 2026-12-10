#include<iostream>
#include<cstring>

bool isValidSymbol(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '.' || c == ',' 
    || c == '!' || c == '?' || c == ' ';
}

bool isLetter(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

char toLowerLetter(char c){
    return (c - 'A') % ('a' - 'A') + 'a';
}

bool areAnagrams(const char* str1, const char* str2){
    int histogram[26];


    size_t len1 = strlen(str1), len2 = strlen(str2);

    for(size_t i = 0; i < len1; ++i){
        char c = str1[i];
        if(!isLetter(c)){
            continue;
        }
        ++histogram[toLowerLetter(c) - 'a'];
    }

    for(size_t i = 0; i < len2; ++i){
        char c = str2[i];
        if(!isLetter(c)){
            continue;
        }
        --histogram[toLowerLetter(c) - 'a'];
        if(histogram[toLowerLetter(c) - 'a'] < 0){
            return false;
        }
    }

    for(size_t i = 0; i < 26; ++i){
        if(histogram[i] != 0){
            return false;
        }
    }


    return true;
}

int main(){

    return 0;
}