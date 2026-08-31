// To find GREATEST COMMON DIVISOR(G.C.D) of two number
#include<stdio.h>
int main(){
    
    int a,b;    // let a be the fist no. and "b" be the second no.
    printf("enter the first no?");
    scanf("%d",&a);
    printf("enter another no?");
    scanf("%d",&b);

    int t;      // "t" is helper variable to swap(a,b)
    if(a<b){    // a is assign as lager no. otherwise swap(a,b)
        t=a;
        a=b;
        b=t;
    }

    // while loop using Eucild method 
    int y;
    while(a%b!= 0){
        y=a%b;
        a=b;
        b=y;
    }
    printf("the gcd is %d\n",b);  //lets print the answer 
    printf("The END");
}