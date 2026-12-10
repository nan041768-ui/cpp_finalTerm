#include <iostream>
using namespace std;

int main(){

   int sum=0;

   for(int i=1;i<101;i++){
      if(i%2==1){
         sum+=i;
      }
   }
   cout<<"1~100 정수 중 홀수끼리만 합 = "<<sum<<"\n\n";

   return 0;

}