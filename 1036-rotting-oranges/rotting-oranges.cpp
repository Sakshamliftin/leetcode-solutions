class Solution {

public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size() ;
        int m = grid[0].size() ;

        vector<vector<int>>vis(n,vector<int>(m,0)) ;

        int rottenCnt = 0 ;
        int freshCnt = 0;

        queue<pair<int,int>>q ;
        
        int cur_time =0 ;

        int dx[] = {-1,0,1,0} ;
        int dy[] = {0,1,0,-1} ;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j}) ;
                    vis[i][j] = 1 ;
                    rottenCnt++ ; 
                }
                if(grid[i][j]==1){
                   freshCnt++ ; 
                }
            }
        }

        if(freshCnt==0) return 0 ;
        if(rottenCnt==0) return -1 ;

        int time = 0  ;
        while(!q.empty()){
            int sz = q.size() ;
            time ++ ;
            for(int i=0;i<sz;i++){

                int x =q.front().first ;
                int y =q.front().second ;
                q.pop() ;

                for(int pos=0;pos<4;pos++){
                    int nx = x + dx[pos] ;
                    int ny = y + dy[pos] ;

                    if((nx>=0&&nx<n&&ny>=0&&ny<m)&&(!vis[nx][ny])&&(grid[nx][ny]==1)){
                        freshCnt-- ;
                        grid[nx][ny] = 2 ;
                        if(freshCnt==0) return time ;
                        vis[nx][ny] = 1 ;
                        q.push({nx,ny}) ;
                    }
                }

            }
            
        }
        

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }

        return time ;


    }
};