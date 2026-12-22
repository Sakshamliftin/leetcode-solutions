class Solution {
public:

    void bfs(int i,int j,vector<vector<char>>& grid){
        int dx[] = {-1,0,1,0} ;
        int dy[] = {0,1,0,-1} ;
        int n = grid.size() ; int m = grid[0].size() ;
        queue<pair<int,int>>q ;
        q.push({i,j}) ;
        vis[i][j]= 1 ;

        while(!q.empty()){
            auto node = q.front(); q.pop() ;
            int x = node.first ;
            int y = node.second ;

            for(int pos=0 ;pos<4 ;pos++){
                int nx = x+ dx[pos] ;
                int ny = y+ dy[pos] ;
                if((nx>=0 && nx<n && ny>=0&&ny<m)&&!vis[nx][ny]&&grid[nx][ny]=='1'){
                    vis[nx][ny] =1 ;
                    q.push({nx,ny}) ;
                }
            }
        }
        
        cnt++ ;

    }

    vector<vector<int>> vis ;
    int cnt =0 ;
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size() ;
        int m = grid[0].size() ;
        vis.assign(n,vector<int>(m,0)) ;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&grid[i][j]=='1'){
                    bfs(i,j,grid) ;
                }
            }
        }

        return cnt ;
    }
};