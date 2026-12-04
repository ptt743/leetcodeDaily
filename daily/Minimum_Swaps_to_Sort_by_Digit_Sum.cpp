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
  vector<int> nums;
  int n = nums.size();
        auto ds = [](int x) { int s = 0; while (x) { s += x % 10; x /= 10; } return s; };

        vector<pair<int,int>> a(n);           // (digitSum, value)
        for (int i = 0; i < n; i++) a[i] = {ds(nums[i]), nums[i]};
        sort(a.begin(), a.end());

        unordered_map<int,int> pos;
        for (int i = 0; i < n; i++) pos[a[i].second] = i;

        vector<bool> vis(n, false);
        int cycles = 0;
        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;
            cycles++;
            for (int j = i; !vis[j]; j = pos[nums[j]]) vis[j] = true;
        }
        return n - cycles;

}
 
int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
