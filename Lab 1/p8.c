#include <stdio.h>

int main(){


    int integer;    //var declaration
    int bit;

    printf("Enter integer: \n");  //1st input prompted
    scanf("%d", &integer);      //integer collected as input

    printf("Enter bit: \n");      //1st input prompted
    scanf("%d", &bit);          //bit collected as input

    if((integer & (1 << bit)) != 0){    //bitwise AND with left shift on 1 via bit executed
        printf("TRUE");                 //TRUE printed if there is a match between operands
    }
    else{
        printf("FALSE");                //FALSE printed otherwise
    }

    return 0;                           //void return
}
