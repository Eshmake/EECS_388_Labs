#include <stdio.h>


int main(){

    int operand1;   //var declaration
    int operand2;
    char type;
    int result;

    printf("Enter 1st operand: \n");    //1st operand input collection
    scanf("%d", &operand1);

    printf("Enter operation: \n");      //1st operand input collection
    scanf(" %c", &type);
   
    if(type == 's'){                //Square single operand if square operator entered
        result = operand1*operand1;
    }

    else{
        
        printf("Enter 2nd operand: \n");        //Otherwise, collect 2nd operand
        scanf("%d", &operand2);

        switch (type)                       //Conduct respective operation based on entered operator
        {
        case '+':
            result = operand1+operand2;
            break;
        case '-':
            result = operand1-operand2;
            break;
        case '*':
            result = operand1*operand2;
            break;
        case '/':
            result = operand1/operand2;
            break;
        }

    }

    printf("\n%d", result);               //Print result to console
    

    return 0;                   //void return
}