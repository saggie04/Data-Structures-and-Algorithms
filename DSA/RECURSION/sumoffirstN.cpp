#include<iostream>
using namespace std;
int printsum(int N){
    if(N==0)
        return 0;
    else{
        return N + printsum(N-1);
    }
}
int main(){
    int a=printsum(10);
    cout<<a;
    return 0;
}