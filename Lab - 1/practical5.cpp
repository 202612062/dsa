/*
C++ program to perform multiplication of two large integers with 2 methods
1. Primary School Method
2. Karastuba Method
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <chrono>

// Remove extra zeros from the beginning
std::string removeZeros(std::string s)
{
    int i = 0;

    while (i < s.length() - 1 && s[i] == '0')
        i++;

    return s.substr(i);
}

// Primary School Method
std::string multiplyPrimarySchool(std::string a, std::string b)
{
    a = removeZeros(a);
    b = removeZeros(b);

    if (a == "0" || b == "0")
        return "0";

    int n = a.length();
    int m = b.length();

    std::vector<int> result(n + m, 0);

    // Multiply each digit just like normal multiplication
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = m - 1; j >= 0; j--)
        {
            int x = a[i] - '0';
            int y = b[j] - '0';

            result[i + j + 1] += x * y;
        }
    }

    // Handle carry
    for (int i = n + m - 1; i > 0; i--)
    {
        result[i - 1] += result[i] / 10;
        result[i] %= 10;
    }

    std::string answer = "";

    for (int digit : result)
        answer += char(digit + '0');

    return removeZeros(answer);
}

// Convert string into vector of digits
std::vector<int> toVector(std::string s)
{
    std::vector<int> v;

    for (int i = s.length() - 1; i >= 0; i--)
        v.push_back(s[i] - '0');

    return v;
}

// Remove zeros from the end of vector
void removeVectorZeros(std::vector<int> &a)
{
    while (a.size() > 1 && a.back() == 0)
        a.pop_back();
}

// Add two numbers
std::vector<int> add(std::vector<int> a, std::vector<int> b)
{
    std::vector<int> result;
    int carry = 0;

    int n = std::max(a.size(), b.size());

    for (int i = 0; i < n; i++)
    {
        int sum = carry;

        if (i < a.size())
            sum += a[i];

        if (i < b.size())
            sum += b[i];

        result.push_back(sum % 10);
        carry = sum / 10;
    }

    if (carry)
        result.push_back(carry);

    return result;
}

// Subtract b from a
std::vector<int> subtract(std::vector<int> a, std::vector<int> b)
{
    std::vector<int> result;
    int borrow = 0;

    for (int i = 0; i < a.size(); i++)
    {
        int value = a[i] - borrow;

        if (i < b.size())
            value -= b[i];

        if (value < 0)
        {
            value += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        result.push_back(value);
    }

    removeVectorZeros(result);
    return result;
}

// Add zeros to shift the number
std::vector<int> shift(std::vector<int> a, int n)
{
    std::vector<int> result(n, 0);

    for (int x : a)
        result.push_back(x);

    return result;
}

// Karatsuba algorithm
std::vector<int> karatsuba(
    std::vector<int> x,
    std::vector<int> y)
{
    removeVectorZeros(x);
    removeVectorZeros(y);

    // For small numbers, normal multiplication is easier
    if (x.size() <= 32 || y.size() <= 32)
    {
        std::vector<int> result(x.size() + y.size(), 0);

        for (int i = 0; i < x.size(); i++)
        {
            for (int j = 0; j < y.size(); j++)
                result[i + j] += x[i] * y[j];
        }

        for (int i = 0; i < result.size() - 1; i++)
        {
            result[i + 1] += result[i] / 10;
            result[i] %= 10;
        }

        removeVectorZeros(result);
        return result;
    }

    int n = std::max(x.size(), y.size());

    while (x.size() < n)
        x.push_back(0);

    while (y.size() < n)
        y.push_back(0);

    int mid = n / 2;

    // Split both numbers
    std::vector<int> x0(x.begin(), x.begin() + mid);
    std::vector<int> x1(x.begin() + mid, x.end());

    std::vector<int> y0(y.begin(), y.begin() + mid);
    std::vector<int> y1(y.begin() + mid, y.end());

    // Three recursive multiplications
    std::vector<int> z0 = karatsuba(x0, y0);
    std::vector<int> z2 = karatsuba(x1, y1);

    std::vector<int> z1 = karatsuba(
        add(x0, x1),
        add(y0, y1));

    z1 = subtract(z1, z0);
    z1 = subtract(z1, z2);

    // Combine the three parts
    std::vector<int> result = add(
        add(z0, shift(z1, mid)),
        shift(z2, 2 * mid));

    removeVectorZeros(result);

    return result;
}

// Convert vector back to string
std::string toString(std::vector<int> v)
{
    std::string result = "";

    for (int i = v.size() - 1; i >= 0; i--)
        result += char(v[i] + '0');

    return removeZeros(result);
}

// Karatsuba wrapper
std::string multiplyKaratsuba(std::string a, std::string b)
{
    a = removeZeros(a);
    b = removeZeros(b);

    if (a == "0" || b == "0")
        return "0";

    std::vector<int> x = toVector(a);
    std::vector<int> y = toVector(b);

    return toString(karatsuba(x, y));
}

int main()
{
    std::string a, b;

    std::cout << "Enter first number: ";
    std::cin >> a;

    std::cout << "Enter second number: ";
    std::cin >> b;

    // Primary School Method
    auto start1 = std::chrono::high_resolution_clock::now();

    std::string result1 = multiplyPrimarySchool(a, b);

    auto end1 = std::chrono::high_resolution_clock::now();

    // Karatsuba Method
    auto start2 = std::chrono::high_resolution_clock::now();

    std::string result2 = multiplyKaratsuba(a, b);

    auto end2 = std::chrono::high_resolution_clock::now();

    std::cout << "\nPrimary School Method:\n";
    std::cout << result1 << std::endl;

    std::cout << "\nKaratsuba Method:\n";
    std::cout << result2 << std::endl;

    // Show execution time
    auto time1 = std::chrono::duration_cast<
                     std::chrono::microseconds>(end1 - start1)
                     .count();

    auto time2 = std::chrono::duration_cast<
                     std::chrono::microseconds>(end2 - start2)
                     .count();

    std::cout << "\nExecution Time:\n";
    std::cout << "Primary School: " << time1 << " microseconds\n";
    std::cout << "Karatsuba: " << time2 << " microseconds\n";

    return 0;
}