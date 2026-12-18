int trap(int* height, int heightSize) {
    int lm[heightSize];
    int rm[heightSize];
    int LMAX=height[0],RMAX=height[heightSize-1];
    int r=heightSize-1;
    
    for(int i=0;i<heightSize;i++){
            if(height[i]>LMAX) LMAX=height[i];
            lm[i]=LMAX;
            if(height[r]>RMAX) RMAX=height[r];
            rm[r]=RMAX;
            r--;
    }
  
    int diff[heightSize];
    int water=0;
    
    for(int i=0;i<heightSize;i++){           
           if(lm[i]<=rm[i]) diff[i]=lm[i];
           else diff[i]=rm[i];
            water+=diff[i]-height[i];
    }
    // if(heightSize<=2)
    return water;
}