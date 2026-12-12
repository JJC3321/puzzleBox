#include <bits/stdc++.h>

using namespace std;

int main() {
    
    string sequence = "roygbv";
    string instruction;
    cin >> instruction;

 
    long long distance = 0;   
    int currentIndex = 0;
    string order = "rvbgyo";

    sort(instruction.begin(), instruction.end(), [&order](char a, char b){
        return order.find(a) < order.find(b);
    });


    for(char letter : instruction){
        
        int target = sequence.find(letter);
        int step = (target - currentIndex + 5) % 6 + 1;
        distance += step;
        currentIndex = target;
    }
  
    cout << distance; 

    return 0;

}