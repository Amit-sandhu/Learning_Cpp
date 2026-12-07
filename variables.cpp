#include <iostream>
int main()
{
    int x;
    int y;

    std::cout << "enter x : ";
    std::cin >> x;
    std::cout << "enter y : ";
    std::cin >> y;

    int sum = x + y;
    std::cout << "x + y = " << sum << "\n";

    return 0;
}