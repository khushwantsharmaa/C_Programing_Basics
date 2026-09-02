#include<stdio.h>
int main(){
    int x,m,n,sum=0,p=0,q=0;
    printf("enter m?\n");
    scanf("%d",&m);
    printf("enter n?");
    scanf("%d",&n);
    for(p=0;p<m;p=p+1){
        int i=p+1;
        for(q=0;q<n;q=q+1){
            int j=q+1;
            printf("enter the element A(%d,%d)?\n",i,j);
            scanf("%d",&x);
            if(p==q){
                sum=sum+x;
            }
        }
    }
    printf("The Trace of the matrix is %d.",sum);
}