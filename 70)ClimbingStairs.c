int climbStairs(int n) {
    int first=1;
    int second=2;
    int nth=0;
    if(n<=2) return n;
    for(int i=3;i<=n;i++){
            nth=first+second;
            first=second;
            second=nth;
    }
    return nth;
}