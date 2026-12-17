class Solution {
public:
    string largestOddNumber(string num) {
        int n = size(num);
        int i = n - 1;
        int ind = -1;
        while (i >= 0) {
            int digit = num[i] - '0';
            if (digit % 2 == 1) {
                ind = i;
                break;
            }
            i--;
        }
        if (ind == -1) {
            return "";
        }
        i = 0;
        while (i < ind && num[i] == '0') {
            i++;
        }
        return num.substr(i, ind - i + 1);
    }
};