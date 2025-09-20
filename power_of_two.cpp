#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        
        if(n>0 &&( n &(n-1)) == 0) 
       { 
        cout << "true";
       return true;
       }
          else
         
            cout << "false";
            return false;
    }
};
int main() {
    Solution sol;
    int n;
    cin >> n;
    sol.isPowerOfTwo(n);
    return 0;
}
