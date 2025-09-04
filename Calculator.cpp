#include <iostream>

double getUserInputNumber()
{
    double input = 0;
    std::cout << "Input a number: ";
    std::cin >> input;

    // Debug
    // std::cout << "User Inputted: " << input << std::endl;

    return input;
}

char getUserInputOperator()
{
    char op;
    while (true)
    {
        std::cout << "Enter an operator (+, -, *, /): ";
        std::cin >> op;

        if (op == '+' || op == '-' || op == '*' || op == '/')
            // Debug
            // std::cout << "User Inputted: " << op << std::endl;
            return op;

        std::cout << "Invalid operator. Try again.\n";
    }
}

int main()
{
    double first_num = getUserInputNumber();
    char op = getUserInputOperator();
    double second_num = getUserInputNumber();

    std::cout << "Result: " << first_num << " " << op << " " << second_num << " = ";

    double result = 0;

    switch (op)
    {
    case '+':
        result = first_num + second_num;
        break;
    case '-':
        result = first_num - second_num;
        break;
    case '*':
        result = first_num * second_num;
        break;
    case '/':
        if (second_num != 0)
            result = first_num / second_num;
        else {
            std::cout << "Zero Division Error" << std::endl;
            return 1;
        }
        break;
    default:
        std::cout << "Invalid operator" << std::endl;
        return 1;
    }

    std::cout << result << std::endl;

    return 0;
}
