#include <iostream> 

int soma(int a, int b)
{
 return a + b;
}
int subtracao(int a, int b)
{
 return a - b;
}
int multiplicacao(int a, int b)
{
 return a * b;
}
float divisao(float a, float b)
{
 return a / b;
}

int main() 
{
 int resultado1 = soma(65,87);
 int resultado2 = subtracao(50,40);
 int resultado3 = multiplicacao(12,7);
 float resultado4 = divisao(88,44);

 std::cout << "O resultado da soma e:" << resultado1 << std::endl;
 std::cout << "O resultado da subtracao e:" << resultado2 << std::endl;
 std::cout << "O resultado da multiplicacao e:" << resultado3 << std::endl;
 std::cout << "O resultado da divisao e:" << resultado4 << std::endl;
return 0;
}
