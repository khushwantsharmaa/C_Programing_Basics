#include <stdio.h>
int fact(int x){
    int i=1;
    int ans=1;
    for(i=1;i<=x;i++){
        ans= ans*i;
    }
    return ans;
}
int main(){
    int n,r;
    printf("enter n?");
    scanf("%d",&n);
    printf("enter r?");
    scanf("%d",&r);
    int t1=fact(n);
    int t2=fact(r);
    int t3=fact(n-r);
    int answer = t1/(t2*t3);
    printf("nCr is %d",answer);
    //printf("%d,%d,%d",t1,t2,t3);
}