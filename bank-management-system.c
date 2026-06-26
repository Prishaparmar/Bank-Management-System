#include<stdio.h>
#include<string.h>
struct bank
{
    char name[100];
    int accno;
    int pin;
    float balance;

};
main()
{
    int i,n,search,pinenter,choice;
    printf("Enter the numbers of Customers:\n");
    scanf("%d",&n);
    struct bank acc[n];

    printf("\n===Create your Account===\n");
    for(i=0; i<n; i++)
    {
        printf("Customer %d\n\n",i+1);
        printf("Enter your Name:\n");
        scanf("%s",acc[i].name);
        printf("Enter your Account Number:\n");
        scanf("%d",&acc[i].accno);
        printf("Set your 4-Digit PIN:\n");
        scanf("%d",&acc[i].pin);
        printf("Enter your Initial Balance:\n");
        scanf("%f",&acc[i].balance);
    }
    while(1)
    {
        printf("\n**--BANKING MANAGEMENT SYSTEM--**\n");
        printf("1. Deposit Amount\n");
        printf("2. Withdraw Amount\n");
        printf("3. Check Balance\n");
        printf("4. View Account Details\n");
        printf("5. Exit\n");
        printf("Enter your choice:\n");
        scanf("%d", &choice);
        switch(choice)
        {
        case 1:
            printf("Enter your Account Number:\n");
            scanf("%d",&search);
            for(i=0; i<n; i++)
            {
                if(acc[i].accno==search)
                {
                    while(1)
                    {
                        printf("Enter PIN:\n");
                        scanf("%d",&pinenter);
                        if(pinenter==acc[i].pin)
                            break;

                        printf("invalid pin, try again\n");
                    }
                    float amount;
                    printf("Enter amount to deposit: ");
                    scanf("%f", &amount);
                    if(amount <= 0)
                    {
                        printf("Invalid amount\n");
                    }
                    else
                    {
                        acc[i].balance += amount;
                        printf("AMOUNT DEPOSITED SUCCESSFULLY\n");
                    }

                    break;
                }
            }
            if(i==n)
                printf("Account not found\n");
            break;
        case 2:
            printf("enter your Account Number:\n");
            scanf("%d",&search);
            for(i=0; i<n; i++)
            {
                if(acc[i].accno==search)
                {
                    while(1)
                    {
                        printf("Enter PIN:\n");
                        scanf("%d",&pinenter);
                        if(pinenter==acc[i].pin)
                            break;

                        printf("invalid pin, try again\n");
                    }
                    float amount;
                    printf("Enter amount to withdraw: ");
                    scanf("%f", &amount);
                    if(amount <= 0)
                    {
                        printf("Invalid amount\n");
                    }
                    else if(amount > acc[i].balance)
                    {
                        printf("Insufficient Balance in your account\n");
                    }
                    else
                    {
                        acc[i].balance -= amount;
                        printf("AMOUNT WITHDRAW SUCCESSFULLY\n");
                    }
                    break;
                }
            }
            if(i==n)
                printf("Account not found\n");
            break;
        case 3:
            printf("enter your Account Number:\n");
            scanf("%d",&search);
            for(i=0; i<n; i++)
            {
                if(acc[i].accno==search)
                {
                    while(1)
                    {
                        printf("Enter PIN:\n");
                        scanf("%d",&pinenter);
                        if(pinenter==acc[i].pin)
                            break;

                        printf("invalid pin, try again\n");
                    }
                    printf("Available Balance:%f\n",acc[i].balance);
                    break;
                }
            }
            if(i==n)
                printf("Account not found\n");
            break;
        case 4:
            printf("enter your Account Number:\n");
            scanf("%d",&search);
            for(i=0; i<n; i++)
            {
                if(acc[i].accno==search)
                {
                    while(1)
                    {
                        printf("Enter PIN:\n");
                        scanf("%d",&pinenter);
                        if(pinenter==acc[i].pin)
                            break;

                        printf("invalid pin, try again\n");
                    }
                    printf("======YOUR ACCOUNT DETAILS======\n");
                    printf("Name:%s\n",acc[i].name);
                    printf("Account number:%d\n",acc[i].accno);
                    printf("Balance:%f\n",acc[i].balance);
                    break;
                }
            }
            if(i==n)
                printf("Account not found\n");
            break;
        case 5:
            printf("Thank you for using the system\n");
            return 0;
        default:
            printf("Invalid choice,Try again\n");
            break;
        }
    }
}





