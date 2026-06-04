#include<stdio.h>
int main(){
    int num1,num2,sum,difference,product,quotient;
    printf("Enter two number:");
    scanf("%d%d",&num1,&num2);
    sum=num1+num2;
    difference=num1-num2;
    product=num1*num2;
    quotient=num1%num2;
    printf("Sum=%d",sum);
    printf("Difference=%d",difference);
    printf("Product=%d",product);
    printf("Quotient=%d",quotient);
    return 0;
}