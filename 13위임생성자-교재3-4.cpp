// 멤버변수의 초기화와 위임 생성자 활용
/*
다음 Point 클래스의 멤버 x, y를
생성자 서두에 초기값으로 초기화하고
위임 생성자를 이용하여 재작성하라.
*/

#include <iostream>
using namespace std;

class Point{
   int x, y;
public:
   Point():Point( 0,0 ){}
   Point(int a, int b): x(a), y(b) {}

   void show(){
      cout<<"( "<<x<<", "<< y <<" )\n";
   }
};

int main(){

   Point origin;
   Point target(10, 20);
   origin.show();
   target.show();

}