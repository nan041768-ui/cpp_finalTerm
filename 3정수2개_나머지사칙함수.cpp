//-------더 간단한 코드-------
//---- 출력&계산 - void 함수 하나로 처리

#include <iostream>
using namespace std;

// 계산과 출력을 한 번에 처리하는 함수 1개
void printCalc(int x, int y)
{
   cout << "[함수 이용해서 두 정수의 사칙&나머지 연산 결과 출력]\n";
   cout << x << " + " << y << " = " << x + y << "\n";
   cout << x << " - " << y << " = " << x - y << "\n";
   cout << x << " x " << y << " = " << x * y << "\n";
   cout << x << " / " << y << " = " << (double)x / y << "\n";
   cout << x << " mod " << y << " = " << x % y << "\n";
}

int main()
{
   int a = 10;
   int b = 20;

   printCalc(a, b); // 함수 한 번만 호출

   return 0;
}