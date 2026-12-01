#include <stdio.h>
#include <stdbool.h>
int main() {
    int readInt;
    int numbers[1024];
    int quantities[1024];
    int currentValue = 0;
    bool set = false;
    int largest[3] = {0,0,0};
    FILE* file = fopen("list.txt", "r");
    for(int j = 0; j < 1024; j++){
        numbers[j] =0;
        quantities[j] = 0;
    }
    while(!feof(file)) {
        fscanf_s(file, "%i\n", &readInt);
        printf("%i\n", readInt);
        set = false;
        for(int i = 0; i < currentValue; i++){
            if(numbers[i]==readInt) {
                quantities[i]++;
                set = true;
            }
        }
        if(!set) {
            numbers[currentValue] = readInt;
            quantities[currentValue]++;
            currentValue++;
        }
    }
    int largestQuantity = 0;
    int largestIndex = 0;
    int largestNum = 0;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]>largestQuantity) {
            largestQuantity = quantities[i];
            largestIndex = i;
            largestNum = numbers[i];
        }
    }
    printf("Largest is %i, %i, %i\n", largestNum, largestQuantity, largestIndex);
    largest[0]=largestNum;
    quantities[largestIndex] = 0;
    largestIndex = 0;
    largestNum = 0;
    largestQuantity = 0;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]>largestQuantity) {
            largestQuantity = quantities[i];
            largestIndex = i;
            largestNum = numbers[i];
        }
    }
    printf("Second largest is %i, %i, %i\n", largestNum, largestQuantity, largestIndex);
    largest[1]=largestNum;
    quantities[largestIndex] = 0;
    largestIndex = 0;
    largestNum = 0;
    largestQuantity = 0;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]>largestQuantity) {
            largestQuantity = quantities[i];
            largestIndex = i;
            largestNum = numbers[i];
        }
    }
    printf("Third largest is %i, %i, %i\n", largestNum, largestQuantity, largestIndex);
    largest[2]=largestNum;
    printf("Product is %i", largest[0]*largest[1]*largest[2]);
    return 0;
}
