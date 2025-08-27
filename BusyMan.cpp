#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<int, int>>v(n);

        for(int i = 0; i < n; i++){
            int suru, sesh;
            cin >> suru >> sesh;
            v[i] = {sesh, suru};
        }
        sort(v.begin(), v.end());
        int cnt = 0;
        int flag = -1;
        for(auto it : v){
            int sesh = it.first;
            int suru = it.second;

            if(suru >= flag){
                cnt++;
                flag = sesh;
            }
        }
        cout << cnt << "\n";
    }
}
