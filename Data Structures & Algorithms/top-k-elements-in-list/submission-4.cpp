class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
    int n = nums.size();
    for (int i = 0; i < n; ++i) {
    map[i] = 0;
}
    for(int i=0;i<n;i++){
        map[nums[i]]++;
    }

       vector <vector<int>> bucket(n+1);
       for(auto it: map){
        bucket[it.second].push_back(it.first);
       }

vector<int> soln;
       for(int i=n;i>=0 && k>0 ; i--){
        if(bucket[i].empty()) continue;
        else{ 

        for (int j = 0; j < bucket[i].size() && k > 0; j++) {
        soln.push_back(bucket[i][j]);
        k--;
    }

        }
       }
       return soln;
    }
};
