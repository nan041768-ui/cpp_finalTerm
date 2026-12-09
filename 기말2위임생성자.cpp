#include <iostream>
using namespace std;

class Rec{
public:
   int w, h;      // 넓이, 높이
   Rec(){w=h=1;} 
   Rec(int width, int height){
      w=width;
      h=height;
   };  //매개생성자
   Rec(int length){
      w=h=length;
   };     // 매개생성자
   bool isSquare();
};

Rec::Rec(int length){
   w=h=length;
}

bool Rec::isSquare(){
   if(w==h){
      return true;
   }else{
      return false;
   }
}

int main(){
   Rec rec1;
   Rec rec2(3, 5);
   Rec rec3(3);

   if(rec1.isSquare()){
      cout<<"rec1은 정사각형이다.\n";
   }

      if(rec2.isSquare()){
      cout<<"rec2는 정사각형이다.\n";
   }

   if(rec3.isSquare()){
      cout<<"rec3은 정사각형이다.\n";
   }

   return 0;
}