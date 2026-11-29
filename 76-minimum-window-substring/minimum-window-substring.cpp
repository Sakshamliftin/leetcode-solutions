class Solution {
private:
    bool check(char ch, int tfreq[], int winfreq[]){
        for(int i = 0; i < 128; i++){
            if(i == ch){
                if(winfreq[i] + 1 < tfreq[i])
                    return false;
            }
            else{
                if(winfreq[i] < tfreq[i])
                    return false;
            }
        }
        return true;
    }

public:
    string minWindow(string s, string t) {
        int tfreq[128] = {};
        for(auto ch : t) tfreq[ch]++;

        int n = s.size();
        int head = -1;
        int tail = 0;
        int winfreq[128] = {};

        int ans = n+1;
        int res = 0;

        while(tail < n){
            while(head + 1 < n && !check(s[head+1], tfreq, winfreq)){
                head++;
                winfreq[s[head]]++;
            }

            if(head+1<n&&head - tail + 2 < ans){
                res = tail;
                ans = head - tail + 2;
            }

            if(tail <= head){
                winfreq[s[tail]]--;
                tail++;
            }
            else{
                tail++;
                head = tail - 1;
            }
        }
        if(ans==n+1) return "" ;
        return s.substr(res,ans);
    }
};