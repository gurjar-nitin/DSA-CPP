#include<iostream>
using namespace std;

int main() {
     int n;
     cin>>n;
     int i=2;
     
     while (i<=(n-1)){
        if (n%i==0){
            cout<<"not prime";
            return 0;
        }
        else{
            i++;

        }
        } cout<<"prime";
        
    

        
     
     
    return 0;
}
