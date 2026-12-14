class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        long long al= a.size()-1;
        long long bl = b.size()-1;
        bool carry=false;
        while(al >= 0 || bl >= 0) {
            int x = (al >= 0) ? a[al] - '0' : 0;
            int y = (bl >= 0) ? b[bl] - '0' : 0;

            int sum = x + y + carry;

            ans += (sum % 2) + '0';
            carry = sum / 2;

             al--;
             bl--;
        }
       if(carry) ans += '1';

reverse(ans.begin(), ans.end());
        return ans;
    }
};