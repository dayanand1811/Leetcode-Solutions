int maxProfit(int* a, int n) {
    int buy=0;
    int profit=0;
    int temp=0;
    
    for(int i=0;i<n;i++){
            temp=a[i]-a[buy];
            if(temp<0) buy=i;
            if(profit<temp) profit=temp;
    }
    
    return profit;
}