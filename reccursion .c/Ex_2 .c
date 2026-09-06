// QUESTION 
// Create a function that output is 0 to x no. ?


#include <stdio.h>

void reccursion(int x,int n){
    if(n==x+1) return;
    printf("%d\n",n);
    reccursion(x,n+1);
    return;
}

int main(){
    int x,n=0;
    printf("enter a number?\n");
    scanf("%d",&x);
    reccursion(x,n); // calling the function.
    return 0;
}