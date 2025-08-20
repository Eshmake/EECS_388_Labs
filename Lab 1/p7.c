#include <stdio.h>


int main(){

    int temp;       //var declaration

    printf("Enter integer: \n");    //prompt and input collection
    scanf("%d", &temp);

    int* temp_ptr;              //pointer declaration 
    temp_ptr = &temp;

    printf("%d,\n", temp);          //int val printed from temp
    printf("%d,\n", *temp_ptr);     //int val printed from temp_ptr via dereferencing operator
    printf("%p,\n", &temp);         //memory address printed from temp via reference operator
    printf("%p\n", temp_ptr);       //memory address printed from temp_ptr


    return 0;       //void return
}