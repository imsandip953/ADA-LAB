#include <bits/stdc++.h>
using namespace std;
int main()
{
    int nf, mintaka;
    cin >> nf >> mintaka;
    vector <pair<int, int>>v(nf);
    for(int i = 0; i < nf; i++){
        int taka, fp;
        cin >> taka >> fp;
        v[i] = {taka, fp};
    }
}
