// 함수써서 배열 합 구하기

#include <iostream>
using namespace std;

// 1차원 배열 함수 main에서 입력받을 예정
void arSum(){

   int sum=0;
   int ar[5];

   cout<<"배열의 원소를 입력하시오: ";

   for(int i=0; i<5; i++){
      cin>>ar[i];
   }cout<<"\n\n";

   for(int i=0; i<5; i++){
      sum += ar[i];
   }
   cout<<"배열 ar[5] 원소끼리의 합 = "<<sum<<"\n";
}


int main(){
   
   arSum();

   return 0;
}