class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        for(int i = 1;i<n;i++){
            int ascii = static_cast<int>(s[i]);
            if(ascii >= 48
                && ascii <= 57 ){
                int digit = ascii - 48;
                int previos_ascii = static_cast<int>(s[i-1]) + digit;
                s[i] = static_cast<char>(previos_ascii);
            };
        }

        return s;
    }
};