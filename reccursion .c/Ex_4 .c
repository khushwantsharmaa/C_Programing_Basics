/* how many ways to climb stairs if a boy either 
want to jump single or double stair at time?
*/

#include<stdio.h>

//creating function using reccursion
int step(int n,int x){
    if(x==1){
        return 1;
    }
    if(x==2){
        return 2;
    }
    return step(n,x-1) + step(n,x-2);  
}

// taking input
int main(){
    int n;
    printf("Please enter the no. of step?\n");
    scanf("%d",&n);
    int x=n;
    printf("%d",step(n,x));
    return 0;
}