int reverse(int x){
    long p=0;
    
     while(x!=0){
        p=(p*10)+(x%10);
        x=x/10;
     }
     x=p;
     
     if(p > 2147483647 || p < -2147483648){
        return 0;
    }
    
    return x;
}