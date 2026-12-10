#include <iostream>
using namespace std;
//교재 4-1, 4-2, 4-3, 4-4

// 교재 4-1. 객체포인터 선인 및 활용
class Circle{
   int radius;
public:
   Circle(){radius=1;}
   Circle(int r){
      radius = r;
   }
   double getArea(){
      return 3.14*radius*radius;
   }
};

int main(){

   Circle donut;
   Circle pizza(30);

   // 객체 이름으로 멤버 접근
   cout<<donut.getArea()<<"\n\n";

   // 객체 포인터로 멤버 접근
   Circle*p;
   p=&donut;
   cout<<" donut의 getArea 호출\n";
   cout<<p->getArea()<<"\n";
   cout<<(*p).getArea()<<"\n\n";

   p=&pizza;
   cout<<p->getArea()<<"\n";
   cout<<(*p).getArea()<<"\n";

   return 0;
}