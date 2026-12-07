class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        int ind = 0;
        int cnt = 0;

        while(ind < n){

            if(hamsters[ind] == 'H'){

                if(ind+1 < n and hamsters[ind+1] == '.'){
                    cnt++;
                    ind += 3;
                    
                }else if(ind-1 >= 0 and hamsters[ind-1] == '.'){
                    cnt++;
                    ind++;
                    
                }else return -1;

            }else ind++;
        }
        return cnt;
    }
};