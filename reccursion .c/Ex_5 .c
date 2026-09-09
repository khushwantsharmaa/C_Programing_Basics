/* Find the number of unique paths in an 𝑥×𝑦 grid, starting 
from the top-left corner and moving only right or down until 
you reach the bottom-right corner? */

#include<stdio.h>

//creating function using reccursion
int step(int m,int n){
    if(m==1 || n==1 ) return 1;
    return step(m,n-1) + step(m-1,n);  
}

// taking input
int main(){
    int m,n;
    printf("Please enter column?\n");
    scanf("%d",&m);
    printf("Please enter the rows?\n");
    scanf("%d",&n);
    printf("%d",step(m,n));
    return 0;
}