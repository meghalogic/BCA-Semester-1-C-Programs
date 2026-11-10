#include<stdio.h>
int main()
{
    int product=1;
    int num,i;
    printf("Enter the 5 numbers to multiply.[Note: 0 and negative numbers will be ignored ]\n\n");
    for(i=1;i<=5;i++){
        printf("Enter a number: ");
        scanf("%d",&num);
        if(num==0 || num<0){
            continue;
        }
        else{
            product=product*num;
        }
    }
    printf("\n***************************************\n");
    printf("Product of the valid numbers:%d",product);
    return 0;
    
}