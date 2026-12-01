class Solution {
public:
    string intToRoman(int num) {
        vector<pair<string, int>> arr = {
    {"I", 1}, {"IV", 4}, {"V", 5},
    {"IX", 9}, {"X", 10}, {"XL", 40},
    {"L", 50}, {"XC", 90}, {"C", 100},
    {"CD", 400}, {"D", 500}, {"CM", 900},
    {"M", 1000}
};

        reverse(arr.begin(), arr.end());

        string res = "";
        for(auto[s, val] : arr){
            if(num/val){
                int count = num/val;
                for(int j=0; j<count; j++) res+=s;
                num=num%val;
            }
        }
        return res;
    }
};