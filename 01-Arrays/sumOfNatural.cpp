#include <iostream>
using namespace std;

int main() {
     int N;
     cin>>N;
     int count =1;
     int sum = 0;
     while (count<=N){
        sum+=count;
        count++;
        
     }
     cout<<sum;
    return 0;
}
