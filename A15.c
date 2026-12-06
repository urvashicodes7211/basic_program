/* WAP for following Scenario. 
Given n rupees and a chocolate price of m for each chocolate, with a wrapper exchange offer of 1 
chocolate per k wrappers, calculate the total number of chocolates you can eat with n rupees.  */

#include<stdio.h>
int main(){
    int n,m,k,choco,wrapper,total;

    printf("Enter rupees : ");
    scanf("%d",&n);

    printf("Enter chocolate price : ");
    scanf("%d",&m);

    printf("Enter wrapper exchange : ");
    scanf("%d",&k);

    choco = n / m;
    total = choco;
    wrapper = choco;

    while(wrapper >= k){
        choco = wrapper / k;
        total = total + choco;
        wrapper = (wrapper % k) + choco;
    }

    printf("Total chocolates = %d",total);

    return 0;
}
