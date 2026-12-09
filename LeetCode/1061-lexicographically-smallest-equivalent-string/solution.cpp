class Solution {
public:
    
     int findUPar(int a,vector<int> &hash)
    {
        if(hash[a] == a) return a;
        return hash[a] = findUPar(hash[a],hash); //path compression
    }
    string smallestEquivalentString(string s1, string s2, string baseStr) 
    {
        vector<int> hash(26,0);
        for(int i=0;i<26;i++)
        {
            hash[i] = i;
        }
        int n = s1.size();

        for(int i=0;i<n;i++)
        {
            if(findUPar(s1[i]-'a',hash) < findUPar(s2[i]-'a',hash)) 
            {
                hash[findUPar(s2[i]-'a',hash)] = findUPar(s1[i]-'a',hash);
            }
            else
            {
                 hash[findUPar(s1[i]-'a',hash)] = findUPar(s2[i]-'a',hash);
            }
        }
        int m = baseStr.size();

        for(int i=0;i<m;i++)
        {
            baseStr[i] = findUPar(baseStr[i]-'a',hash)+'a';
        }

        return baseStr;
    }
};
