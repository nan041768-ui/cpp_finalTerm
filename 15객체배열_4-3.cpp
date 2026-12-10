#include <iostream>
using namespace std;


// 4-3. 객체 배열 초기화
class Circle{
   int radius;
public:
   Circle(){
      radius = 1;
   }
   Circle(int r){
      radius = r;
   }
   void setRadius(int r){
      radius = r;
   }
   double getArea(){
      return 3.14*radius*radius;
   }
};

int main(){
   Circle circleArray[3] = {  //Circle 배열 초기화
      Circle(10), Circle(20), Circle()
   };

   for(int i=0; i<3; i++){
      cout<<"Circle "<<i+1<<"의 면적은 "<<circleArray[i].getArea()<<"\n";
   }
}