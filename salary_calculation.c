#include<stdio.h>
int main() {
    int salary,year,bonus,total_salary;
    scanf("%d %d",&salary,&year);
    if(year>10)
    {
        bonus=salary*0.20;

    }
    else if(year>=5 && year<=10)
    {
        bonus=salary*0.10;
    }
    else
    {
        bonus=salary*0.05;
    }
    total_salary=salary+bonus;
    printf("------employee salary details------\n");
    printf("basic salary: %d\n",salary);
    printf("bonus amout: %d\n",bonus);
    printf("total_salary: %d\n",total_salary);

} 