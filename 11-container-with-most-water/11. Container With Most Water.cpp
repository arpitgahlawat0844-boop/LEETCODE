class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i=0 , j=n-1;
        int Maxarea=0;
        int h = 0;
        while(i<j){
            int base = j-i;
            h = min(height[i],height[j]);
           int area = base * h;
            Maxarea = max(area,Maxarea);
            if(height[i]<height[j]) i++;
            else{j--;}
        }
        return Maxarea;
    }
};