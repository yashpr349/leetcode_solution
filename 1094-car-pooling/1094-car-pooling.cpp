class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<vector<int>> t = {};
        int t_size = 0;

        int cur = 0;
        bool output = true; //1:true 0:false

        for(int i = 0;i < trips.size();i++){
            t.push_back({trips[i][1], trips[i][0]});
            t.push_back({trips[i][2], -1*trips[i][0]});
        }

        t_size = t.size();

        for (int i = 0; i < t_size - 1; i++){
            for (int j = 0; j < t_size -1 -i; j++){
                if(t[j][0] > t[j+1][0]){
                    swap(t[j], t[j+1]);
                }
            }
            
        }

        for (int i = 0; i < t_size-1; i++){
            if(t[i][0] == t[i+1][0]){
                while (i + 1 < t.size() && t[i][0] == t[i+1][0]){
                    t[i][1] = t[i][1] + t[i+1][1];
                    t.erase(t.begin()+i+1);
                    t_size--;
                }
            }
        }

        for(int i = 0; i<t_size;i++){
            cur =  cur + t[i][1];
            if(cur > capacity){
                output = false;
                break;
            }
        }

        return output;
    }
};