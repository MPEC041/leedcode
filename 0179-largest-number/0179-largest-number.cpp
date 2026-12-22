#include <vector>
#include <string>
#include <algorithm>

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        // Convert all integers to strings
        vector<string> strNums;
        for (int num : nums) {
            strNums.push_back(to_string(num));
        }
        
        // Sort strings using a custom comparator
        sort(strNums.begin(), strNums.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });
        
        // If the largest number is "0", the whole result is "0"
        if (strNums[0] == "0") {
            return "0";
        }
        
        // Concatenate sorted strings to form the final result
        string result = "";
        for (const string& str : strNums) {
            result += str;
        }
        
        return result;
    }
};
