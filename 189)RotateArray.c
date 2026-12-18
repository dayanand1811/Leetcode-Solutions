void swap(int* a,int* b){
        int temp= *a;
        *a=*b;
        *b=temp;      
}

void reverse(int *a,int n){
        int l=0;
        int r=n-1;
        while(l<=r){
                swap(&a[l],&a[r]);
                l++;
                r--;
        }
}
void rotate(int* nums, int n, int k) {
        if(k==0) return;
        if(k>n) k=k%n;
    reverse(nums,n);
    reverse(nums,k);
    reverse(nums+k,n-k);
}