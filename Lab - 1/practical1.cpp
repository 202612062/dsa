// Find all Armstrong numbers between 100 and 2000.
#include <iostream>
#include <cmath>
#include <vector>

// find number length to set power in checking armstrong number
int findNumberLength(int n)
{
    int length = 0;
    while (n > 0)
    {
        length++;
        n /= 10;
    }
    return length;
}

// armstrong number checking logic
int checkArmStrong(int n)
{
    int count = 0, length = findNumberLength(n);
    while (n > 0)
    {
        count += std::pow(n % 10, length);
        n /= 10;
    }

    return count;
}

int main()
{

    for (int i = 100; i <= 2000; i++)
    {
        if (i == checkArmStrong(i))
        {
            std::cout << i << std::endl;
        }
    }
}