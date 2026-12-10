
// 접근지정자 설명하고 예제 작성

#include <iostream>
using namespace std;

    // class 접근지정자
    // 상속 받아서 main에서 출력

class A {
private:
   int a, b;
protected:
   int d;
public:
   void setabd(int x, int y, int z) {
      a = x;
      b = y;
      d = z;
   }
   int geta() {
      return a;
   }
   int getb()
   {
      return b;
   }
   int getd()
   {
      return d;
   }
   void prt()
   {
      cout << "\n\n애기객체로 출력하는 엄빠 함수 prt()\n";
      cout << "d = protected\n";
      cout << "a = " << a << "\n";
      cout << "b = " << b << "\n";
      cout << "d = " << d << "\n";
   }
};

class B : public A {
public:
   int c;
   void prtabc() {
      cout << "a = " << geta() << "\n";
      cout << "b = " << getb() << "\n";
      cout << "c = " << c << "\n";
      cout << "d = " << getd() << "\n\n";
      // d 출력 방법: d 아니면 getd()
   }
};


int main() {

   B ob;
   ob.setabd(10, 20, 25);
   ob.prt();
   ob.c = 30;
   cout << "\n애기 교실에서 프리배잇ㅌ한 엄빠 int 데려와가지고 출력하기\n";
   ob.prtabc();

}
