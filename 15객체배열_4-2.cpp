#include <iostream>
using namespace std;

// 4-2. Circle  클래스 배열 선언&활용
class Circle{

   int radius;
public:
   Circle(){radius = 1;}
   
   Circle(int r){
      radius=r;
   }

   void setRadius(int r){
      radius = r;
   }

   double getArea(){
      return 3.14*radius*radius;
   }
};

int main(){

   Circle circleArray[3];

   // 배열 각 원소 객체의 멤버 접근
   circleArray[0].setRadius(10);
   circleArray[1].setRadius(20);
   circleArray[2].setRadius(30);


   cout<<"\n";
   for(int i=0; i<3; i++){
      cout<<"Circle "<<i+1<<"의 면적은 "<<circleArray[i].getArea()<<"\n";
   }


   cout<<"\n";
   Circle *p;
   p = circleArray;
   for(int i=0; i<3; i++){
      cout<<"Circle "<<i+1<<"의 면적은 "<<p->getArea()<<"\n";
      p++;
   }

   return 0;
}