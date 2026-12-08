class Solution {
public:
    unordered_map<int,int> par;

    int findPar(int x)
    {
        if(!par.count(x)) par[x] = x;
        if(par[x] == x) return x;
        return par[x] = findPar(par[x]);   // path compression
    }

    int minOperations(vector<int>& nums)
    {
        par.clear();
        int i = 0, j = nums.size() - 1;
        int ops = 0;

        while(i < j)
        {
            int a = findPar(nums[i]);
            int b = findPar(nums[j]);
            if(a != b)              // not already in same group
            {
                par[a] = b;
                ops++;
            }
            i++; j--;
        }
        return ops;
    }
};
