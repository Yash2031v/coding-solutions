class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
        long long a=0;
        int count = 0;
        for(long long x: digits){
            a=a+x;
            a=a*10;
            if(x==9){
                count++;
            }
            
        }
        
        a=a/10;
        a++;
        int i = digits.size()-1;
        if(count==i+1){
            i++;
            digits.resize(i+1);
        }
        
        while(a>0){
            digits[i]=a%10;
            a/=10;
            i--;
        }
        // digits[0]=a;
        return digits;
    }
};