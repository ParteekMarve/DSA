class Solution {
public:
    bool checkValidString(string s) {
        int len = s.length();

        // range based approach 
        // keep the max and min (range cnt)
        int min = 0;
        int max = 0;
        for(int i = 0;i<len;i++){
            if(s[i] == '('){
                min++;
                max++;
            }
            else if(s[i] == ')'){
                min = min-1;
                max = max-1;
            }
            else{
                min = min-1;
                max = max+1;
            }

            if(min<0) min = 0;
            if(max<0) return false; // if like at any moment the range goes negative it unvalid bcz for range we need something positive and this denotes this type of case  | ex: s = ")(" like where the string starts from ) so reducing the  terms will give -1 and -1 (therefore no rnage here that's why its unvalid)
        }
        return min==0;
        
    }


// THE MAIN IDEA IS TO TRY ALL COMBOS FOR * if any of this comes valid  ok else if all cases fails return false
    // bool isValid(string s){
    //     int open_cnt = 0;
    //     for(int i = 0;i<s.length();i++){
    //         if(s[i]=='(') open_cnt++;
    //         else open_cnt--;
    //         if(open_cnt<0) return false;
    //     }

    //     return open_cnt==0; 
    // }   
    // bool solve(int i,string curr,string s){
    //     if(i == s.length()) return isValid(curr);

    //     // now traverse 
    //     if(s[i] == '*'){
    //         // 3 possibilites to try for this
    //         return solve(i+1,curr+'(',s) || solve(i + 1, curr + ')', s) || solve(i + 1, curr, s);
    //     }
    //     // the normal case
    //     else return solve(i+1,curr+s[i],s);

    // }
    // bool checkValidString(string s) {
    //     return solve(0,"",s);
    // }
};