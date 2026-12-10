#include <iostream>
using namespace std;

// 교재 4-9. string 클래서 이용 문자열 생성과 활용

int main(){
   // 스트링 생성
   string str; //빈 문자열 가진 string객체 생성
   string address("서울시 성북구 삼선동 389");
   string copyAddress(address);  //address 문자열을 복사한 string 객체 생성

   // C-스트링
   char text[]={'L','O','V','E',' ','C','+','+','\0'};
   string title(text);  //"Love C++" 문자열 가진 string 객체 생성

   // string 출력
   cout<<str<<"\n";  //빈스트링, 아무것도 출력x
   cout<<address<<"\n";
   cout<<copyAddress<<"\n";
   cout<<title<<"\n";


   // 교재 4-11.문자열 입력받고 회전시키기
   string s;

   cout<<"문자열을 입력하세요(한글 안됨): ";
   getline(cin, s, '\n');  //문자열 입력
   int len = s.length();   //문자열의 길이

   cout<<"\n\n";
   for(int i=0; i<len; i++){
      //맨앞 문자 1개를 문자열로 분리
      string first = s.substr(0,1);
      //나머지 문자들 문자열로 분리
      string sub = s.substr(1, len-1);
      // 두 문자열 연걸해서 새로운 문자열로 만듦
      s = sub + first;
      cout<<s<<endl;
   }
   cout<<"\n";
   
   return 0;
}