#include <iostream>
using namespace std;

class A{
public:
   int a;
protected:
   int b;
public:
   void setb(int y){
      b=y;
   }
   int getb(){
      return b;
   }
   
   void prt(){
      cout<<"a = "<<a<<"\n"<<"b = "<<b<<"\n";
   }
};


int main(){
   cout<<"\n[class 접근지정자 연습]\n";

   A oa;
   oa.a=10;
   oa.setb(20);
   oa.prt();

   return 0;
}
