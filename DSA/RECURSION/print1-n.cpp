#include<iostream>
using namespace std;
void printone(int N){
    if(N==0)
        return;
    printone(N-1);
    cout<<N<<" ";
}
int main(){
    printone(10);
    return 0;
}