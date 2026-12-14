class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res(numRows);
        for(int i=0; i<numRows; i++) {
            if(i==0) {
                res[i].push_back(1);
            }

            else if(i==1) {
                res[i].push_back(1);
                res[i].push_back(1);

            }

            else {
                int k=0;
                int j=k+1;
                res[i].push_back(1);

                while(j<res[i-1].size()) {
                    res[i].push_back(res[i-1][k]+res[i-1][j]);
                    k++;
                    j++;
                }

                res[i].push_back(1);
            }

        }
        
        return res;
    }
};