#include <bits/stdc++.h>

using namespace std;

int main() {
    
    unordered_map<int, int> freq;

    int test = 1993;

    while(test--){
        int temp = 0;
        cin >> temp;
        freq[temp]++;
    }

    long long ans = 1; 
    
    vector<pair<int, int>> topThree(3);

    for(auto x : freq){
        
        if(topThree.size() < 3){
            topThree.push_back(make_pair(x.first, x.second));
            sort(topThree.begin(), topThree.end(), [](const auto& a, const auto& b){
                return a.second < b.second;
            });
        }
        else if(topThree[0].second < x.second){
            topThree[0] = {x.first, x.second};
            sort(topThree.begin(), topThree.end(), [](const auto& a, const auto& b){
                return a.second < b.second;
            });
        }
    }
    

    for(auto x : topThree) ans *= x.first;
 
    cout << ans; 

    return 0;

}