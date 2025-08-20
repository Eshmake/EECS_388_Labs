#include <stdio.h>


int main(){


    char string[100];        //string and string ptr variables declared
    char* ptr = string;

    printf("Enter string: \n");     //prompt and input collection for string
    scanf("%s", &string);

    int lenCount = 0;          

    while(*ptr != '\0'){        //while value stored in memory address of pointer is filled, increment lenCount, and increment ptr
        lenCount++;             //so that it points to the memory address of the next element int the string 
        ptr++;
    }

    printf("%d", lenCount);     //ouputs length of string

    return 0;         //void return
}