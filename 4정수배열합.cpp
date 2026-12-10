// 1. 일차원 배열

#include <iostream>
using namespace std;

// 정수 배열의 합 구하기
int main(){

   int ar[6] = {1,2,3,4,5,6};
   int arr[6] = {2,3,4,5,6,7};

   // ar[6] 출력
   cout<<"\n[ar[6] 배열 출력하기]\n";
   for(int i=0;i<6;i++){
      cout<<ar[i]<<"\t";
   }

   // arr[6] 출력
   cout<<"\n\n[arr[6] 배열 출력하기]\n";
   for(int i=0;i<6;i++){
      cout<<arr[i]<<"\t";
   }cout<<"\n";


   int sumAr=0;
   for(int i=0;i<6;i++){
      sumAr+=ar[i];
   }
   cout<<"\n정수 배열 ar[6] 원소들 끼리의 합 = "<<sumAr<<"\n";

   int sumArr=0;
   for(int i=0;i<6;i++){
      sumArr+=arr[i];
   }
   cout<<"정수 배열 arr[6] 원소들 끼리의 합 = "<<sumArr<<"\n\n";

   // ar[6] + arr[6] = arSum[6] 출력하기
   
   for(int i=0;i<6;i++){
      cout<<ar[i]<<"\t";
   }cout<<"+\t";

   for(int i=0;i<6;i++){
      cout<<arr[i]<<"\t";
   }cout<<"=\t";

   int arSum[6]={0,0,0,0,0,0};

   for(int i=0; i<6; i++){
      arSum[i]=ar[i]+arr[i];
   }
   for(int i=0; i<6;i++){
      cout<<arSum[i]<<"\t";
   }
   
   return 0;
}
