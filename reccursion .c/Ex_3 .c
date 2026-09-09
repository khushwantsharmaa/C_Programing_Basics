//sum of x positive no. with the help of reccursion

#include <stdio.h>

//creating a function the find sum of input
void reccursion(int x,int s,int n){
    if(n==x+1){
        printf("%d",s);
    }
    if(n==x+1) return;
    s= s+n;
    reccursion(x,s,n+1);
    return ;
}

// taking input
int main(){
    int x,n=0,s=0;
    printf("enter a number?\n");
    scanf("%d",&x);
    reccursion(x,s,n); // calling the function.
    return 0;
}