#include <iostream>
using namespace std;

int main(){

   int sum=0;
   
   for(int i=1;i<101;i++){
      sum+=i;
   }
   cout<<"1~100까지 정수의 합 = "<<sum<<"\n";

   return 0;
}