class Solution {
public:
    int compress(vector<char>& arr) {
        string ans = "";
        int count = 1;

        for(int i = 1; i < arr.size(); i++) {

            if(arr[i] == arr[i - 1]) {
                count++;
            }
            else {
                ans.push_back(arr[i - 1]);

                if(count > 1)
                    ans += to_string(count);

                count = 1;
            }
        }

        // Last group
        ans.push_back(arr.back());

        if(count > 1)
            ans += to_string(count);

        // Copy back
        for(int i = 0; i < ans.length(); i++)
            arr[i] = ans[i];

        return ans.length();
    }
};