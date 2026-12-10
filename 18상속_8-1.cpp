#include <iostream>
using namespace std;

// 교재 8-1
// Point class를 상속받는 ColorPoint class 만들기

// 이차원 평면에서 한 점을 표현하는 class point선언
class Point{
   int x, y;
public:
   void set(int a, int b){
      x=a;
      y=b;
   }
   void showPoint(){
      cout<<"("<<x<<", "<<y<<")\n";
   }
};

class ColorPoint : public Point{
   // 2차원 평면에서 컬러 점을 표현하는 class ColorPoint
   string color;
public:
   void setColor(string c){
      color = c;
   }
   void showColorPoint(){
      cout<<color<<"\n";
      showPoint();   //부모함수 호출
   }
};

int main(){
   Point p;
   ColorPoint cp;    // 자식class 객체 생성
   cp.set(3,4);      // 부모class의 멤버 호출
   cp.setColor("Red");  //자식class의 멤버 호출
   cp.showColorPoint(); //자식class의 멤버 호출

   return 0;
}