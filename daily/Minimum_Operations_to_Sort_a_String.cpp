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
  string s;
  int n = s.size();
  char minc = 'z', maxc = 'a';
  char pre = 'a';
  bool is_sort = true;
  for(char item : s ){
    is_sort&= (item >= pre);
    pre = item;
    minc = min(item, minc);
    maxc = max(item, maxc);
  }
  if(is_sort) return 0;
  if(minc == s[n-1] && maxc == s[0] && n==2) return -1;
  if(minc== s[0] || maxc==s[n-1]) return 1;
  for(int i =1;i<n-1;i++){
    if(s[i]= minc || s[i] = maxc){
      return 2;
    }
  }
  return 3;
}
 
int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
