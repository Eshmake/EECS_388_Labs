#include <stdio.h>


int primeInd(int num){      //helper func. that returns bool for whether num is prime or not

    if(num <= 1){           
        return 0;
    }

    else{
        for(int i = 2; i < num; i++){       //if num is divisible by a value ranging from 2 to num-1, then
            if(num % i == 0){               //num is composite; otherwise, it is prime.
                return 0;
            }
        }
        return 1;
    }
}


int main(){

    int limit;       //var declaration

    printf("Enter a number: \n");       //input collection
    scanf("%d", &limit);

    for(int i = 2; i <= limit; i++){        //Print all found primes up to and incl. given limit
        if(primeInd(i) == 1){
            printf("%d ", i);
        }
    }
        

    return 0;       //void return
}