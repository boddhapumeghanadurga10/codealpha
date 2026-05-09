
#include<stdio.h>
int main()
{
    int i;
    int a,b,c;
    printf("\n enter a,b values");
    scanf("%d%d",&a,&b);
    printf("\n enter\n1)addition\n2)substraction\n3)multiplication\n4)division\n5)modulas");
    scanf("%d",&i);
    switch(i)
    {
        case 1:c=a+b;
        printf("\n addition is %d",c);
        break;
        case 2:c=a-b;
        printf("\n substraction is %d",c);
        break;
        case 3:c=a*b;
        printf("\n multiplication is %d",c);
        break;
        case 4:c=a/b;
        printf("\n divison is %d",c);
        break;
        case 5:c=a%b;
        printf("\n modulas is %d",c);
        break;
        default:printf("\n enter correct choice");
    }
    return 0;
}