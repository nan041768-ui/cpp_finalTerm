#include <iostream>
using namespace std;

int main(){

   int ar[3][4];
   cout<<"이차원배열, ar[3][4]의 원소 입력하기\n\n";

   for(int i=0; i<3; i++){
      cout<<i+1<<"행의 원소를 입력하시오: ";
      for(int j=0; j<4; j++){
         cin>>ar[i][j];
      }
      cout<<"\n";
   }
   
   for(int i=0; i<3; i++){
      for(int j=0; j<4; j++){
         cout<<ar[i][j]<<"\t";
      }
      cout<<"\n";
   }

   return 0;
}