#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


bool canFormTeams(int m, const vector<int>& skills, int N) {
    int countAtLeastM = 0; 
    int teams = 0;         

    
    for (size_t i = 0; i < skills.size(); ++i) {
        if (skills[i] >= m) {
            countAtLeastM++;
        }
    }

    
    for (size_t i = 0; i < skills.size(); ++i) {
        if (skills[i] >= m) {
            
            if (countAtLeastM >= 2) {
                teams++;
                countAtLeastM -= 2;  
            } else {
                break;  
            }
        }
        if (teams == N) {
            return true;  
        }
    }

    return teams >= N; 
}


int maxStrengthWeakestTeam(int N, vector<int>& A) {
    int low = 0, high = 4000;
    sort(A.begin(), A.end()); 

    while (low < high) {
        int mid = (low + high + 1) / 2;  
        if (canFormTeams(mid, A, N)) {
            low = mid;  
        } else {
            high = mid - 1; 
        }
    }

    return low;  
}

int main() {
    int N;
    cin >> N; 
    vector<int> A(3 * N); 

    for (int i = 0; i < 3 * N; ++i) {
        cin >> A[i];  
    }

    cout << maxStrengthWeakestTeam(N, A) << endl;  
    return 0;
}

