#include<stdio.h>
int main(){
int num;
printf("enter the number :");
scanf("%d",&num);
if(num%2 == 0){
    printf("the %d is :even ",num);
}
else if( num %2 != 0){
    printf("the %d is : odd", num);
}else{
    printf("the num is zero");
}

    return 0;
}