//WAP to convert a Binary to Decimal.

#include<stdio.h>
int main(){
    int n,m,sum=0,c=0;
    printf("Enter binary num : ");
    scanf("%d",&n);
    while(n > 0){
        m = n % 10;
        n = n / 10;
        int mul = 1;
        for(int i=0;i<=c;i++){
            mul = mul * 2;
        }
        int sum1 = m * mul;
        sum = sum + sum1;
        c++;
    }
    printf("sum : %d",sum);
    return 0;
}