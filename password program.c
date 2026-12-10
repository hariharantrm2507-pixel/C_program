


#include <stdio.h>
#include <string.h>

int main()
{
    char password[20];
    int attempts = 3;

    printf("============================");
    printf("\n   SMART SECURITY SYSTEM");
    printf("\n============================");

    while(attempts > 0)
    {
        printf("\n\nEnter Password: ");
        scanf("%19s", password);

        if(strcmp(password, "1234") == 0)
        {
            printf("\nLogin Successful!");
            printf("\nWelcome to your account!");
            printf("\nSecurity Status: VERIFIED");
            return 0;
        }
        else
        {
            attempts--;

            printf("\nWrong Password!");

            if(attempts > 0)
                printf("\nAttempts Remaining: %d", attempts);
        }
    }

    printf("\n\nACCOUNT LOCKED!");
    printf("\nAccess Denied!");

    return 0;
}
