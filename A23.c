/*  Given an integer n, return the nth digit of the infinite integer sequence [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 
11, ...]  
Input: n = 11  
Output: 0  
Explanation: The 11th digit of the sequence 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, ... is a 0, which is part of 
the number 10. */

#include<stdio.h>

int main(){
    int n,c=0,m;
    printf("Enter n : ");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        int temp = i;
        while(temp > 0){
            m = temp % 10;
            temp = temp / 10;
            c++;
            if(c == n){
                printf("%d",m);
                return 0;
            }
        }
    }

    return 0;
}