#include <stdio.h>
#include <stdlib.h>

// int main(){
//     /*Lesson of Pointers*/
//     // int count = 4;
//     // int *countPointer = &count;

//     // *countPointer += 1;
//     // printf("%d\n", count);
//     // printf("%d\n", *countPointer);


//     /*Task to practice pointers*/

//     /*Tasks
//     *add 4 lines of C
//     *Print pointer, must be "18"
//     *Use pointer to increase the temperature by 4
//     *Pritn temperature directly, must display 22
//     *print the address in temperaturePointer. 
//     */

//     // int temperature = 18;
    
//     // printf("%d\n", temperature);


//     // int *temperaturePointer = &temperature;
//     // *temperaturePointer += 4;

//     // printf("%d\n", *temperaturePointer);
//     // printf("%p\n", (void *)temperaturePointer);

// }

// void addOne(int *valuePointer){
//     *valuePointer += 1;
// }

/*Task: Write a resetToZero function
takes a pointer to an int and sets the int to 0 */

//void function that reset the origina integer into 0
void resetToZero(int *scorePointer){
    //rewrites score from 10 to 0
    *scorePointer = 0;
}

int main(void){
    int score = 10;
    // addOne(&score);
    resetToZero(&score);
    printf("%d\n", score); //prints 0
    return 0;

}