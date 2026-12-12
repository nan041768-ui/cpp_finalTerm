// 4. 답안 보강용 핵심 코드 예시 (교재 예제 8 - 4 요약)

class Adder {
protected:
   int add(int a, int b) { 
      return a + b; 
   }
};

class Subtractor {
protected:
   int minus(int a, int b) { 
      return a - b; 
   }
};

// 두 기본 클래스 앞에 각각 public
class Calculator : public Adder, public Subtractor {
public:
   int calc(char op, int a, int b) {
      if (op == '+'){
         return add(a, b); // Adder 멤버 호출
      } else if (op == '-'){
         return minus(a, b); // Subtractor 멤버 호출
      }
      return 0;
   }
   void prt(){
      cout<<add;
   }
};

int main(){

   Calculator ob;

   ob.calc('+',10,20);



   return 0;
}


