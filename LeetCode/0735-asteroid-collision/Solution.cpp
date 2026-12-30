class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> v;
        stack<int> st;
        for(int i=0; i<(int)asteroids.size(); i++){
            int asteroid= asteroids[i];
            bool survives= true;
            while(survives && asteroid<0 && !st.empty() && st.top()>0){
                if(st.top()< -asteroid) st.pop();
                else if(st.top()== -asteroid){
                    st.pop();
                    survives= false;
                }
                else survives= false;
            }
            if (survives) st.push(asteroid);
        }
        while(!st.empty()){
            v.push_back(st.top());
            st.pop();
        }
        reverse(v.begin(), v.end());
        return v;
    }
};