#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<queue>
#include<stack>
#include<set>
#include<unordered_map>
#include<map>
#include<unordered_map>
#include<cmath>
#include<functional>
#define ll long long

using namespace std;
//*****taipt*****//
/*
*/
void solve(){
  int num;
  int sum;

  string res= "";
  for(int i 0;i< num;i++){
    for(int j = 9;j>=0;j--){
      if(sum>= j){
        res+=('0'+ j);
        sum-= j;
        break;
      }
    }
  }
  if(sum>0) return "";
  return res;
}
 
int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
