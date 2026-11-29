class Solution {
    private:
    bool check(char ch,map<char,int>winfreq){
        char base = 'a' ;
        for(int i=0;i<3;i++){
            char tar = base+i ;
            if((ch!=tar)&&(winfreq[tar]==0)){
                return false;
            }
        }

        return true ;
    }
public:
    int numberOfSubstrings(string arr) {

        map<char,int>winfreq ;
        
        int tail = 0 ;
        int head = -1 ;
        long long ans= 0 ;
        int n = arr.size()  ;
        while(tail<n){
            while(head+1<n&& !check(arr[head+1],winfreq)){
                head++ ;
                winfreq[arr[head]]++ ;
            }
            if(head+1<n){
                ans += n-head-1;
            }
            

            if(tail<=head){
                winfreq[arr[tail]]-- ;
                tail++ ;
            }
            else{
                tail++ ;
                head = tail-1 ;
            }
        }
        return ans ;
    }
};