#include <iostream>

int main() {

  std::cout << "Enter a num: " << "\n";
  int num1{};
  std::cin >> num1;

  std::cout << "Enter an operator (+,-,*,/) " << "\n";
  char op{};
  std::cin >> op;

  std::cout << "Enter another num: " << "\n";
  int num2{};
  std::cin >> num2;

  switch (op) {
  case '+':
    std::cout << num1 + num2;
    break;
  case '-':
    std::cout << num1 - num2;
    break;
  case '*':
    std::cout << num1 * num2;
    break;
  case '/':
    std::cout << (num1 / num2);
    break;
  }
  
  return 0;
}
