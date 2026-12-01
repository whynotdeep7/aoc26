//find the top 3 ids and then multiply those 
//and then return the result 

#include <bits/stdc++.h>
using namespace std;
#define ll long long

int most3(vector<ll>& ids){
    unordered_map<ll,ll>mp;
    for(ll id:ids) mp[id]++; //count each id 

    //min heap
    priority_queue<pair<ll,ll>, vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
    for (auto& [id, freq] : mp) {
        pq.push({freq, id});

        if (pq.size() > 3) {
            pq.pop(); // remove smallest frequency
        }
    }

    ll ans = 1;
    while (!pq.empty()) {
        ans *= pq.top().second;
        pq.pop();
    }

    return ans;
}


//part2
int least3(vector<ll>& ids){
    unordered_map<ll ,ll>mp;
    for(ll id:ids) mp[id]++;

    priority_queue<pair<ll,ll>> pq;

    for (auto& [id, freq] : mp) {
        pq.push({freq, id});

        if (pq.size() > 3) {
            pq.pop(); // remove highest frequency
        }
    }
    if (pq.size() < 3) return -1;
    ll ans = 1;
    while (!pq.empty()) {
        ans *= pq.top().second;
        pq.pop();
    }

    return ans;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream file("input.txt");
    if(!file){cout << "cant open file\n"; return 1;}

    vector<ll>ids;
    ll x;
    while(file >> x){
        ids.push_back(x);
    }

    cout<<ids.size() << " ids read\n";

    //now the main problem 
    cout << most3(ids) << endl;
    cout<<least3(ids) << endl;
}
