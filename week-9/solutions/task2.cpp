#include<iostream>
#include<cstring>



void cleanSpaces(char* str){
    size_t len = strlen(str);

    size_t read = 0, write = 0;

    while(len > 0 && str[len - 1] == ' '){
        --len;
    }

    while(read < len && str[read] == ' '){
        ++read;
    }

    str[len] = '\0';

    while(read < len){
        bool flag = false;
        while(read < len && str[read] == ' '){
            flag = true;
            ++read;
        }
        if(flag){
            str[write] = ' ';
            ++write;
        }
        while(read < len && str[read] != ' '){
            str[write] = str[read];
            ++read;
            ++write;
        }
    }
    str[write] = '\0';
}


int main(){
    char str[] = "   Hello    world   from  FMI  ";

    cleanSpaces(str);

    std::cout << str << std::endl;

    return 0;
}