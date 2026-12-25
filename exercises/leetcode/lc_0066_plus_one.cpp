#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = static_cast<int>(digits.size())-1; i >=0; i--){
            if (digits[i] < 9){
                digits[i]++;
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};

int main(){

    vector<int> digits = {1,2,9};
    
    Solution solution;
    vector<int> result = solution.plusOne(digits);

    for (int digit : result){
        cout << digit << " ";
    }
    cout << '\n';

    return 0;
}