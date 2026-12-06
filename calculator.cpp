#include <iostream>
#include <ostream>
#include <pthread.h>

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

void exit() {

  std::cout << "Press 'q' if you want to quit";
  char quit{};
  std::cin >> quit;
  
}


int main() {

  int num1 {getNum()};
  char o {getOperator()};
  int num2 {getNum()};
  
  calculation(num1 , o, num2);
  exit();
  
  
  return 0;
}
