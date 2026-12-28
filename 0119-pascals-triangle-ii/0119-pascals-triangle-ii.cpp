class Solution {
public:
    vector<int> getRow(int n) {
        vector<int> a;
        a.push_back(1);
        for(int i=0; i<n; i++)
        {
            vector<int> temp;
            temp.push_back(1);
            for(int j=0; j<a.size()-1; j++)
            {
                temp.push_back(a[j]+a[j+1]);
            }
            temp.push_back(1);
            a = temp;
        }

        return a;
    }
};