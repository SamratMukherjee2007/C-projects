#include <stdio.h>
#include <math.h>

void print_menu();

int main()
{
    int ch;
    double num1, num2,result;
    do
    {
        print_menu();
        printf("Enter operation : ");
        scanf("%d", &ch);
        if (ch == 7)
        {
            printf("Thank you for using!");
            break;
        }
        else
        {
            printf("enter first number : ");
            scanf("%lf",&num1);
            printf("enter second number : ");
            scanf("%lf",&num2);
            switch (ch)
            {
            case 1:
                result =num1+num2;
                break;
            case 2:
                result =num1-num2;
                break;
            case 3:
                result =num1*num2;
                break;
            case 4:
                if(num2==0)
                {
                    printf("ERROR!\nDivision by ZERO is not allowed!");
                }
                else
                {
                    result =num1/num2;
                }
                break;
            case 5:
                result =(int)num1%(int)num2;
                break;
            case 6:
                result =pow(num1,num2);
                break;
            default :
                printf("Invalid input!");
                break;                            
            }
        }
        printf("Answer = %.2lf\n\n\n",result);

    } while (ch != 7);

    

    return 0;
}

void print_menu()
{
    printf("Welcome to the calculator\n---------------------\nPlease select an operation\n\n*Click 1 for ADD\n*Click 2 for SUBTRACTION\n*Click 3 for MULTIPLICATION\n*Click 4 for DIVISION\n*Click 5 for REAMINDER\n*Click 6 for POWER\n*Click 7 for EXIT\n");
}
