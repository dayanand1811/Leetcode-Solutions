void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i=0,j=0,k=0;
    int res[m+n];
    while(i<m && j<n){
            if(nums1[i]<nums2[j]){
                    res[k]=nums1[i];
                    k++;
                    i++;
            }
            else if(nums1[i]==nums2[j]){
                    res[k]=nums1[i];
                    k++;
                    i++;
                    res[k]=nums2[j];
                    k++;
                    j++;
            }
            else{
                    res[k]=nums2[j];
                    k++;
                    j++;
            }
    }
    
    if(i==m && j<n){
            while(j<n){
                    res[k]=nums2[j];
                    k++;
                    j++;
            }
    }
    else if(i<m && j==n){
            while(i<m){
                    res[k]=nums1[i];
                    k++;
                    i++;
            }
    }
    
    for(int i=0;i<m+n;i++){
            nums1[i]=res[i];
    }
}