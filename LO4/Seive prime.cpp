#include <iostream>
#include <vector>
using namespace std;

void seiveprime (int n){

      if (n<2){
            cout << "No prime numbers existis in this range";
            return ;
      }

      vector<bool> prime (n+1,true);

      prime[0]=prime[1]=false;

      for(int p = 2;p*p<n;p++){
            if(prime[p]){
            for(int i = p*p ; i <= n;i+=p){
                  prime[i]=false;
            }
      }

      }

      for (int i = 0;i<prime.size();i++){
            if(prime[i]){
                  cout << i << " ";
            }
      }

}

int main (){
      int n = 20 ;
      seiveprime (n);
}