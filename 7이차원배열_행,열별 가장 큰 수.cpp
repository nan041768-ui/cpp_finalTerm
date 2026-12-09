#include <iostream>
using namespace std;
int main(){

   int ar[3][4]={
      {1,2,3,4},
      {2,3,4,5},
      {3,4,5,6}
   };


   // 1. 행별로 가장 큰 수 구해보기
   for(int i=0;i<3; i++){     // 행
      int max = ar[i][0];

      for(int j=0;j<4; j++){     // 열
         if(ar[i][j] > max){     // 현재 최댓값이랑 비교
            max=ar[i][j];
         }
      }
      cout<<i+1<<"행의 가장 큰  수 = "<<max<<"\n";
   }
   cout<<"\n";

   // 2. 열별로 가장 큰 수 구해보기
   for(int i=0; i<4; i++){    // 열
      int culM=ar[0][i];
      for(int j=0; j<3; j++){
         if(ar[j][i] > culM){
            culM = ar[j][i];
         }
      }
      cout<<i+1<<"열의 가장 큰 수 = "<<culM<<"\n";
   }

   return 0;
}