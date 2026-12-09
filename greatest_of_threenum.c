#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b) {
        if(a>c) {
            printf("A is the greater number");
        }
             else {
            printf("C is the greater number");
        }
            } else{
             if(b>c) {
                printf("B is the greater number");
            } else {
                printf("C is the greater number");
            }
            }
}
            