#include<stdio.h>

int factorial(int num , int fact){
    if(num == 1){
        printf("%d",fact);
        return 1;
    }
fact = fact*num;
factorial(num-1, fact);
}

int main(){

int num = 4;
int fact = 1;
    factorial(num,fact);
    return 0;
}            