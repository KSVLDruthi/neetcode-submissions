class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.length();
        int n2 = s2.length();
        if(n1>n2) return false;

        sort(s1.begin(),s1.end());

        int i=0,j=(n1-1);

        while(j<n2){
            string s;
            s = s2.substr(i, j - i + 1);
            cout<<s;
            sort(s.begin(),s.end());
            if(s1==s) return true;
            i++;
            j++;
        }
        return false;
        
    }
};
