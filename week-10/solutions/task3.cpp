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

bool isWord(char* text, const char* word, size_t idxText){
    size_t lenText = strlen(text);
    size_t lenWord = strlen(word);

    size_t idxWord = 0;
    size_t startIdx = idxText;

    while(idxText < lenText && idxWord < lenWord && isLetter(text[idxText]) && toLowerLetter(text[idxText]) == toLowerLetter(word[idxWord])){
        ++idxText;
        ++idxWord;
    }

    if(idxWord == lenWord){
        if(startIdx - 1 >= 0 && isLetter(text[startIdx - 1])){
            return false;
        }
        if(idxText < lenText && isLetter(text[idxText])){
            return false;
        }
    }else{
        return false;
    }

    return true;
}

void censorWord(char* text, const char* word){

    size_t len = strlen(text);
    size_t lenWord = strlen(word);

    for(size_t i = 0; i < len; ++i){
        if(isWord(text, word, i)){
            for(size_t j = 0; j < lenWord; ++j){
                text[i + j] = '*';
            }
            i += (lenWord - 1);
        }
    }

}

int main(){
    
    char text[] = "The cat saw a Cat and a caterpillar.";
    char word[] = "cat";
    censorWord(text, word);
    std::cout << text << std::endl;

    return 0;
}