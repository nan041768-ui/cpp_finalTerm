// 배열 이름(ar) 자체를 포인터처럼 사용해 포인터 연산과 역참조(*(arr + i))로 값을 꺼내라
// 배열의 이름 ar = 첫 번째 원소의 메모리 주소(&arr[0])로 자동 변환됨

// ar+1 = 첫 번째 원소(ar[0])의 주소에서 int크기 만큼 i칸 뒤로 이동한 주소
// *(ar+i) = 그 주소에 들어 있는 실제 정수 값
   // *(ar+0) = &ar[0] = 첫 번째 원소 값
   // *(ar+1) = &ar[1] = 두 번째 원소 값


#include <iostream>
using namespace std;

int main(){

   int ar[5] = {1,2,3,4,5};
   
   for(int i=0; i<5; i++){
      cout<< *(ar + i) <<"\t";
   }
   cout<<"\n";

   return 0;
}