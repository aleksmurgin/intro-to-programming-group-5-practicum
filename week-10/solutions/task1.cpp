#include<iostream>
#include<cstring>

bool isLetter(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool isValidSymbol(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '.' || c == ',' 
    || c == '!' || c == '?' || c == ' ';
}

char toLowerLetter(char c){
    return (c - 'A') % ('a' - 'A') + 'a';
}

bool containsAllLetters(const char* str){
    bool letters[26];

    size_t len = strlen(str);

    for(size_t i = 0; i < len; ++i){
        if(!isLetter(str[i])){
            continue;
        }
        letters[ toLowerLetter(str[i]) - 'a'] = true;
    }

    for(size_t i = 0; i < 26; ++i){
        if(!letters[i]){
            return false;
        }
    }

    return true;
}

bool usesValidSymbols(const char* str){
    size_t len = strlen(str);

    for(size_t i = 0; i < len; ++i){
        if(!isValidSymbol(str[i])){
            return false;
        }
    }
    return true;
}

bool isMagicalSentence(const char* str){
    if(!containsAllLetters(str)){
        return false;
    }

    if(!usesValidSymbols(str)){
        return false;
    }

    size_t upperLetters = 0, lowerLetters = 0;
    size_t len = strlen(str);

    for(size_t i = 0; i < len; ++i){
        char c = str[i];

        if(isLetter(c)){
            if(c >= 'A' && c <= 'Z'){
                ++upperLetters;
            }else{
                ++lowerLetters;
            }
        }else{
            if(upperLetters <= lowerLetters && upperLetters != 0){
                return false;
            }
            upperLetters = 0;
            lowerLetters = 0;
        }
    }

    return true;
}

int main(){


    std::cout << std::boolalpha << isMagicalSentence("") << std::endl;

    return 0;
}