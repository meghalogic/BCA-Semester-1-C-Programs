#include<stdio.h>
int main()
{
    float sum=0.0;
    float num ;
    while(1){ 
        printf("Enter the number to add. Enter negative number to Exit: ");
        scanf("%f",&num);
        if(num<0){
            break;
        }
        else{
            sum=sum+num;
        }
    }
    printf("\n*****************************************\n");
    printf("The sum of given numbers is %f",sum);
    return 0;
}
