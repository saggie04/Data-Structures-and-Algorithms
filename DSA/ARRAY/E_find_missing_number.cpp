#include<bits/stdc++.h>
using namespace std;
int missingNumber(vector <int>&a, int n){
    int sum=(n*(n+1))/2;
    int sumarr=0;
    for(int i=0;i<n-1;i++){
        sumarr+=a[i];
    }
    int mis=sum-sumarr;
    return mis;
}
int main(){
    int n = 5;
    vector<int> a = {1, 2, 4, 5};
    int ans = missingNumber(a, n);
    cout << "The missing number is: " << ans << endl;
    return 0;
}