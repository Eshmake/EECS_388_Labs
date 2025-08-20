#include <stdio.h>

int main(){

    int weight; //var declaration
    char out;

    scanf("%d", &weight);   //input collection

    if(weight < 10000){     //1st comparison
        out = 'l';
    }

    else if (weight < 26000){   //2nd comparison
        out = 'm';
    }

    else{                       //3rd comparison
        out = 'h';
    }

    printf("%c", out);          //output to console

    return 0;                   //void return
}



