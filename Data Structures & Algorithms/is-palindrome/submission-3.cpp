class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int start = 0;
        int end = (n-1);
        while(start<end){
            if(!isalnum(s[start]) && start<end) {
                start++;
                continue;

                        }            
            if(!isalnum(s[end]) && start<end) {
                end--;
                continue;
                
            } 
            if(tolower(s[start]) != tolower(s[end])){
                return false;
            } 
            cout<<s[start];
                cout<<s[end];
                start++;
                end--;
        }
        return true;
        
    }
};
