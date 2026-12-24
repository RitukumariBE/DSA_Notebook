class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        // code here
        bool ans = false ;
        if ( arr.size() <= 1){
            ans = true ;
            return ans ;
        }
        for(int i = 1 ; i < arr.size();i++){
            if( arr[i] < arr[i-1]){
                ans = false ;
                break ;
            }
            else{
                ans = true ; ;
            }
        }
        return ans ;
    }
};