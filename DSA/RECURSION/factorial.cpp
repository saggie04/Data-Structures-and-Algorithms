#include<iostream>
using namespace std;
int printfact(int N){
    if(N==0 || N==1)
        return 1;
    else{
        return N * printfact(N-1);
    }
}
int main(){
    int a=printfact(4);
    cout<<a;
    return 0;
}