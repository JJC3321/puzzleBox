#include <bits/stdc++.h>
#include <queue>

using namespace std;

int main() {

    int test;
    cin >> test;
    
    while(test--){
        int month, money;
        cin >> month  >> money;

        priority_queue<int> maxCost; 
        int currentMoney = 0;
        int ans = 0;

        for(int i = 0; i < month; i++){
            
            int happiness; 
            cin >> happiness;
            
            if(currentMoney >= happiness){
                ans++;
                currentMoney -= happiness;
                maxCost.push(happiness); 
            }
            else if(!maxCost.empty()){
                int bigCost = maxCost.top();
                if(bigCost > happiness){
                    int diff = bigCost - happiness;
                    currentMoney += diff;
                    maxCost.pop();
                    maxCost.push(happiness);
                }
            }
            currentMoney += money;
        }
        
        cout << ans << endl; 
    }

    return 0;

}