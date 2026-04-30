class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while ( left < right){
            while ( left < right && !isAlphaNumeric(s[left])){
                left++;
            }
            while ( left < right && !isAlphaNumeric(s[right])){
                right--;
            }
            if(tolower(s[right]) != tolower(s[left])){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
private:
    bool isAlphaNumeric(char c){

        return ( 'A' <= c && c <= 'Z' ) || ( 'a' <= c && c <= 'z') || ( '0' <= c && c <= '9');
    }
};
