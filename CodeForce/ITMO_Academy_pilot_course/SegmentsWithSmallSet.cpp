#include <bits/stdc++.h>

using namespace std;

int main() {

    int n, k;
    cin >> n >> k;
    vector<int> num (n, 0);

    for(int i = 0; i < n; i++){
        cin >> num[i];
    }

    long long ans = 0;
    vector<int> freq(1e5 + 5, 0); 
    int counter = 0;

    for(int l = 0, r = -1; l < n; l++){
        
        while(r < l || (counter <= k && r+1 < n)){
        
            if(freq[num[r+1]]){
                freq[num[++r]]++;
            }
            else if(counter < k){
                counter++;
                freq[num[++r]]++;
            }
            else{
                break;
            }

        }
        ans += r - l + 1;
        freq[num[l]]--;
        if(freq[num[l]] == 0 ){
            counter--;
        }
        
    }
    
    cout << ans; 

    return 0;

}