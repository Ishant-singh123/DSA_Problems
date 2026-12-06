class Solution {
public:
    int maxArea(vector<int>& height) {
int greatest=-1;
int i=0;
int j=height.size()-1;
    while(i<j){
    int h=min(height[i],height[j]);
    if(greatest<(h*(j-i))){
        greatest=h*(j-i);
    }
    if(height[i]<height[j]){
      i++;
    }
    else{
        j--;
    }
    }
       return greatest;
    }
};