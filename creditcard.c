#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long caster_var = get_long("Enter the credit card number: ");
    unsigned long long int value = (unsigned long long int) caster_var;
    unsigned long long int uber_value = value;
    unsigned long long int starting = value;
    int c = 1;

    while (uber_value > 10)
    {
        uber_value = uber_value / 10;
        c++;
    }

    while (starting > 100)
    {
        starting = starting / 10;
    }

    int j = c - 1;
    unsigned long long int digits[j];
    unsigned long long int divisible = 1;
    unsigned long long int help_var;
    unsigned long long int mod = 10;
    unsigned long long int ans;

    // algorithm
    for (long i = 0; i < c; i++)
    {
        help_var = value / divisible;

        if (help_var < mod)
        {
            ans = help_var;
        }
        else
        {
            ans = help_var % mod;
        }

        digits[i] = ans;
        divisible = divisible * 10;
    }

    // sum 1
    int sum1 = 0;

    for (int i = 0; i < c; i++)
    {
        if (i % 2 != 0)
        {
            int s1_helper = digits[i] * 2;

            while (s1_helper >= 10)
            {
                int a1 = s1_helper % 10;
                int a2 = s1_helper - a1;
                a2 = a2 / 10;
                s1_helper = a1 + a2;
            }

            sum1 = sum1 + s1_helper;
        }
        else
        {
            continue;
        }
    }

    // sum 2
    int sum2 = 0;

    for (int i = 0; i < c; i++)
    {
        if (i % 2 == 0)
        {
            sum2 = sum2 + digits[i];
        }
        else
        {
            continue;
        }
    }

    // total sum

    int totalsum = sum1 + sum2;
    int valid = totalsum % 10;

    if (valid == 0)
    {
        if ((c == 15) && (starting == 34 || starting == 37))
        {
            printf("AMEX\n");
        }
        else if ((c == 16) && (starting == 51 || starting == 52 || starting == 53 ||
                               starting == 54 || starting == 55))
        {
            printf("MASTERCARD\n");
        }
        else if ((c == 13 || c == 16) && (uber_value == 4))
        {
            printf("VISA\n");
        }
    }
    else if (valid != 0)
    {
        printf("INVALID\n");
    }
}
