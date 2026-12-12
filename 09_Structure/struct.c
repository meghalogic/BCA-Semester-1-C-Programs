#include<stdio.h>
#include<string.h>
struct Student{
    int roll;
    char name[20];
    float marks;
};
int main()
{
    struct Student si;
    printf("Enter roll no: ");
    scanf("%d",&si.roll);
    printf("Enter name: ");
    scanf("%s",&si.name);
    printf("Enter the Marks: ");
    scanf("%f",&si.marks);
    printf("Roll No.: %d  Name: %s  Marks: %2f",si.roll,si.name,si.marks);
    return 0;

}
