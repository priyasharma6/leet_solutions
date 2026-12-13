class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";

        string hex = "";
        string digits = "0123456789abcdef";

        while (num != 0) {
            int rem = num & 15;
            hex = digits[rem] + hex;
            num = (unsigned int)num >> 4;
        }

        return hex;
        
    }
};