#include <stdio.h>


int inArray(int val, int array[]){      //helper method that returns 1 is given val is found in given array, and 0 otherwise.
    
    for(int i = 0; i < (sizeof(array)/sizeof(array[0])); i++){
        if(val == array[i]){
            return 1;
        }
    }
    return 0;

}



int main(){

    int size;

    printf("How big is the array? \n");         //prompt and input collection for array size
    scanf("%d", &size);

    int array[size];
    int dupArray[(size/2)+1];
    int count = 0;

  
    
    for(int i = 0; i < size; i++){                  //prompt and input collection for array elements
        printf("Enter element %d: \n", i+1);
        scanf("%d", &array[i]);
    }
    
    
    
    
    for(int i = 0; i < size; i++){                      
        if(inArray(array[i], dupArray) == 1){       //checks whether current array element has alreasy been found
                continue;                           //as a duplicate, and if so, continues to next element, whereas
        }                                           //otherwise it checks whether it is proven to be a new duplicate or not.
        else{
            for(int j = i+1; j < size; j++){
                if (array[i] == array[j]){          //if current element is proven to be duplicate, then it is added to dupArray,
                    dupArray[count] = array[i];     //count is incremented, and program breaks to get to next element.
                    count++;
                    break;
                }
            }
        }
    }
    
    
    printf("\n%d", count);      //outputs number of duplicates in array

    return 0;       //void return
}