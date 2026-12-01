#include <limits.h>
#include <stdio.h>
#include <stdbool.h>
int main() {
    int readInt;
    int numbers[1024];
    int quantities[1024];
    int currentValue = 0;
    bool set = false;
    int smallest[3] = {0,0,0};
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
    int smallestQuantity = INT_MAX;
    int smallestIndex = 0;
    int smallestNum = 0;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]<smallestQuantity && quantities[i] != 0) {
            smallestQuantity = quantities[i];
            smallestIndex = i;
            smallestNum = numbers[i];
        }
    }
    printf("Largest is %i, %i, %i\n", smallestNum, smallestQuantity, smallestIndex);
    smallest[0]=smallestNum;
    quantities[smallestIndex] = INT_MAX;
    smallestIndex = 0;
    smallestNum = 0;
    smallestQuantity = INT_MAX;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]<smallestQuantity && quantities[i] != 0) {
            smallestQuantity = quantities[i];
            smallestIndex = i;
            smallestNum = numbers[i];
        }
    }
    printf("Second largest is %i, %i, %i\n", smallestNum, smallestQuantity, smallestIndex);
    smallest[1]=smallestNum;
    quantities[smallestIndex] = INT_MAX;
    smallestIndex = 0;
    smallestNum = 0;
    smallestQuantity = INT_MAX;
    for(int i = 0; i< 1024; i++) {
        //printf("%i, %i\n", numbers[i], quantities[i]);
        if(quantities[i]<smallestQuantity && quantities[i] != 0) {
            smallestQuantity = quantities[i];
            smallestIndex = i;
            smallestNum = numbers[i];
        }
    }
    printf("Third largest is %i, %i, %i\n", smallestNum, smallestQuantity, smallestIndex);
    smallest[2]=smallestNum;
    printf("Product is %i", smallest[0]*smallest[1]*smallest[2]);
    return 0;
}
