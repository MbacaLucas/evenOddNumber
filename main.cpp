#include <iostream>

constexpr bool isEven(int num)
{
    return (num % 2) == 0;
}

int main()
{
    int num{};
    std::cout << "Enter a integer number: ";
    std::cin >> num;

    if (isEven(num))
        std::cout << num << " is even\n";
    else
        std::cout << num << " is odd\n";

    return 0;
}