class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(string s: strs){
            ans+=to_string(s.length());
            ans+='@';
            ans+=s;
        }

        cout << ans;
        return ans;

    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i=0;
        while(i!=s.length()){
                int n=0;
                while (s[i] != '@') {
                n = n * 10 + (s[i] - '0'); //for handling multiple digits
                i++;
            }
                cout<<"n"<<n<<endl;
                i=i+1;
                cout<<"i"<<i<<endl;
                string str;
                for(int j=i;j<(i+n);j++){
                    str+= s[j];
                }
                cout<<str;
                ans.push_back(str);
                i=(i+n);
        }
        return ans;
    }
};