class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int> res;
        int i = 0 , j = 0 ,ind = 0;
        
        for(int l = 0;  l < arr.size() ; l++)
        {
            if(std::abs(arr[l]-x) < std::abs(arr[ind]-x))
            ind = l;
        }

        cout << arr[ind] << '\n';
        i = j = ind;
        k--;

        while(k > 0)
        {
            if(i - 1 >= 0 && j+1 < arr.size())
            {
                if(std::abs(arr[i-1]-x) <= std::abs(arr[j+1] - x))
                i--;
                else
                j++;
            }
            else if(i <= 0 && j < arr.size())
            j++;
            else
            i--;

            k--;
        }

        
        for(i ; i <= j ; i++)
        res.emplace_back(arr[i]);

        return res;
    }
};