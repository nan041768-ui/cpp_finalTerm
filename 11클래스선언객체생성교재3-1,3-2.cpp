#include <iostream>
using namespace std;

// 교재 3-1, 3-2

class Circle { //교재 3-1
public:
   int radius;
   double getArea(){
      return 3.14*radius*radius;
   }
};

class Rec{     // 교재 3-2
public:
   int width;
   int height;
   int getArea(){
      return width*height;
   }
};


int main(){

   // 교재 3-1
   Circle donut;
   donut.radius = 1;
   double area = donut.getArea();

   cout<<"\ndonut 면적은 "<<area<<"\n";

   Circle pizza;
   pizza.radius = 30;
   area = pizza.getArea();
   cout<<"pizza 면적은 "<<area<<"\n";

   // 교재 3-2
   Rec rect;
   rect.width = 3;
   rect.height = 5;

   cout<<"\n사각형의 면적은 "<<rect.getArea()<<"\n";


   return 0;
}