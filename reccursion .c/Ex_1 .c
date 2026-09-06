// QUESTION 
// Create a function that output is x to 1 no. ?



#include <stdio.h>
// Creating a function that print no. x to 1.
void reccursion(int x){
    if(x == 0) return;

    printf("%d\n",x);
    reccursion(x-1);
    return;
}

int main(){
    int x;
    printf("enter a number?\n");
    scanf("%d",&x);
    reccursion(x); // calling the function.
    return 0;
}