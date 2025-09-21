#include <cs50.h>
#include <stdio.h>

int changeOwed;
void get_coins(int change);

int main(void)
{
    do
    {
        changeOwed = get_int("Change owed: ");
    }
    while (changeOwed < 0);

    get_coins(changeOwed);
}

void get_coins(int change)
{
    int cash[] = {25, 10, 5, 1};
    int numOfCoins = 0;
    int i = 0;
    while (i < 4 && change > 0)
    {
        if (change / cash[i] == 0)
        {
            i = i + 1;
        }
        else
        {
            numOfCoins = numOfCoins + change / cash[i];
            change = change - (cash[i] * (change / cash[i]));
            i = i + 1;
        }
    }
    printf("%i\n", numOfCoins);
}
