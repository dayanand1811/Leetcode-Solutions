int maxArea(int* height, int heightSize) {
    int area=0;
    int left=0,right=heightSize-1;
    while(left<=right){
            
     if(height[left]<height[right]){
      if(area<(height[left])*(right-left)){
        area=(height[left])*(right-left);                         
      }
      left++;
     }
     else{
      if(area<(height[right])*(right-left)){
        area=(height[right])*(right-left);
      }
      right--;
     }
        }
    return area;
    
}