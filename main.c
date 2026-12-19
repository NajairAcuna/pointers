#include <stdio.h>
#include <stdlib.h>

int main(){
    int count = 4;
    int *countPointer = &count;

    *countPointer += 1;
    printf("%d\n", count);
    printf("%d\n", *countPointer);
}