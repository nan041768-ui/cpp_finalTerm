#include <iostream>
using namespace std;

int main(){


   int ar[3][4] = {
      {1,2,3,4},
      {2,3,4,5},
      {3,4,5,6}};

   // 행별 합
   int sumR=0;
   for(int i=0;i<3;i++){
      sumR=0;

      for(int j=0;j<4;j++){
         sumR+=ar[i][j];
      }
      cout<<i+1<<"행의 합 = "<<sumR<<"\n";
   }

   cout<<"\n";

      // 열별 합
   int sumC=0;
   for(int i=0;i<4;i++){
      sumC=0;
      for(int j=0;j<3;j++){
         sumC+=ar[j][i];
      }
      cout<<i+1<<"열의 합 = "<<sumC<<"\n";
   }


   return 0;
}