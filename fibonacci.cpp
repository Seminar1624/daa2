#include<bits/stdc++.h>
using namespace std;


int fibonacci_recursive(int n){
     if(n <= 1){
        return n;
     }


     return fibonacci_recursive(n-1) + fibonacci_recursive(n-2);

}



int fibonacci_iterative(int n ){
 
    if(n <= 1) return n;


  int  a = 0, b = 1, fib;

  for(int i = 2 ; i <=n ; i++){
           fib = a + b;
           a = b;
           b = fib;
  }
   return fib;
}

int main()
{
  int n ;
  cout<<"Enter a number : ";
  cin>>n;

  cout<<"Fibonacci Recursive : "<<fibonacci_recursive(n)<<endl;

cout<<"Fibonacci Recursive : "<<fibonacci_iterative(n)<<endl;





    return 0;
}