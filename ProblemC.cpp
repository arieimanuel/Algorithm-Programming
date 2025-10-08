#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
    int N;
    cin >> N; 
    vector<int> A(N);
    
    
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    map<int, int> sumCount; 

   
    for (int i = 0; i < N - 1; ++i) {
        int sum = A[i] + A[i + 1]; 
        sumCount[sum]++;
    }

    
    int maxDoubleChunks = 0;
    for (map<int, int>::iterator it = sumCount.begin(); it != sumCount.end(); ++it) {
        if (it->second > maxDoubleChunks) {
            maxDoubleChunks = it->second;
        }
    }

    cout << maxDoubleChunks << endl; 
    return 0;
}

