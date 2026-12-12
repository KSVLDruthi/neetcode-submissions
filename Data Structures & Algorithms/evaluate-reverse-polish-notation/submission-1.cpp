class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n=tokens.size();
        stack<string>st1;
        for(int i=0;i<n;i++){
            if(tokens[i]!="+" && tokens[i]!="-" && tokens[i]!="*" && tokens[i]!="/"){
                st1.push(tokens[i]);
                cout<<st1.top();
            }
            else{
            int val1=stoi(st1.top());
            st1.pop();
            int val2=stoi(st1.top());
            st1.pop();
            if(tokens[i]=="+") st1.push(to_string(val1 + val2));
            if(tokens[i]=="-") st1.push(to_string(val2 - val1));
            if(tokens[i]=="*") st1.push(to_string(val1 * val2));
            if(tokens[i]=="/") st1.push(to_string(val2 / val1));
            }
        }
        return stoi(st1.top());
    }

        // 4,13,5,/,+

    //     while(st1.size()>1){
    //         int val1=stoi(st1.top());
    //         st1.pop();
    //         int val2=stoi(st1.top());
    //         st1.pop();
    //         string ope = st2.top();
    //         if(ope=="+") st1.push(to_string(val1 + val2));
    //         if(ope=="-") st1.push(to_string(val1 - val2));
    //         if(ope=="*") st1.push(to_string(val1 * val2));
    //         if(ope=="/") st1.push(to_string(val1 / val2));
    //         st2.pop();
    //     }
    //     return stoi(st1.top());
        
    // }
};
// st1 4,3,2,1
// st2 -, * +