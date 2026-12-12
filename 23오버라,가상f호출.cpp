// 예제 9-2
// 오버라이딩과 가상 함수 호출

#include <iostream>
using namespace std;

class Base{
public:
   virtual void f(){ //가상함수 
      cout<<"Base::f() called";
   }
};

class Derived:public Base{
public:
   virtual void f() {
      cout<<"Defived::f() called\n";
   }
};


int main(){

   Derived d;
   Derived * pDer;

   pDer = &d;
   pDer -> f();

   Base * pBase;  
   pBase = pDer;   //업캐스팅
   pBase -> f();  //동적 바인딩 발생!! Derived::f() 실행 
}