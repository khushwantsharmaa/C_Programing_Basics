// To check the given no is prime or not
#include <stdio.h>
int main(){

    // let int "n" be prime no which takes input
    int n;
    printf("Enter the number ?\n=");
    scanf("%d",&n);

    int i=0;
    int t=0;
    for(i=2;i<=n;i++){
        int j=2;
        while(j<=n){
            if(i*j==n){
                printf("The no %d is not prime\n",n);
                break ;
            }
            j++;
        }
        if(i*j==n){
            t=1;
            break;
        }
    }
    
    if(!(t==1)){
        printf("the no is prime\n");
    }
    
    printf("\nThe END.");
}