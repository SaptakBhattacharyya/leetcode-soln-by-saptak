class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int maxN =-1;
        for(int i=arr.size()-1;i>=0;i--){
            int temp=arr[i];
          arr[i]=maxN;
           maxN= max(maxN,temp);
        }
        return arr;
    }
};