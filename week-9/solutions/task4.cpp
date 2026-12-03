#include<iostream>
#include<cstring>


int countOccurrences1(const char* text, const char* pattern){
    int count = 0;
    size_t idx_pattern = 0;
    size_t len_text = strlen(text);
    size_t len_pattern = strlen(pattern);

    for(size_t i = 0; i < len_text; ++i){
        size_t curr = i;
        while(curr < len_text && idx_pattern < len_pattern && text[curr] == pattern[idx_pattern]){
            ++curr;
            ++idx_pattern;
        }

        if(idx_pattern == len_pattern){
            ++count;
            idx_pattern = 0;
            i = curr - 1;
        }else if(curr == len_text){
            return count;
        }else{
            idx_pattern = 0;
        }
    }

    return count;
}



int countOccurrences2(const char* text, const char* pattern){
    int count = 0;
    size_t idx_pattern = 0;
    size_t len_text = strlen(text);
    size_t len_pattern = strlen(pattern);

    for(size_t i = 0; i < len_text; ++i){
        size_t curr = i;
        while(curr < len_text && idx_pattern < len_pattern && text[curr] == pattern[idx_pattern]){
            ++curr;
            ++idx_pattern;
        }

        if(idx_pattern == len_pattern){
            ++count;
            idx_pattern = 0;
        }else if(curr == len_text){
            return count;
        }else{
            idx_pattern = 0;
        }
    }

    return count;
}

int main(){

    std::cout << countOccurrences1("aaaa", "aa") << std::endl;
    std::cout << countOccurrences2("hello", "world") << std::endl;

    return 0;
}