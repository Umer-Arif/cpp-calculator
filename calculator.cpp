#include <iostream>

int getNum() {

  std::cout << "Enter a num: " << "\n";
  int num{};
  std::cin >> num;

  return num;
}

char getOperator() {

  std::cout << "Enter an operator (+,-,*,/) " << "\n";
  char op{};
  std::cin >> op;

  return op;
}

void calculation(int x, char op,int y ) {

  switch (op) {
  case '+':
    std::cout << x + y << "\n";
    break;
  case '-':
    std::cout << x - y << "\n";
    break;
  case '*':
    std::cout << x * y << "\n";
    break;
  case '/':
    std::cout << x/y << "\n";
    break;
  }
}

int main() {

  int num1 {getNum()};
  char o {getOperator()};
  int num2 {getNum()};
  
  calculation(num1 , o, num2);
  
  return 0;
}
