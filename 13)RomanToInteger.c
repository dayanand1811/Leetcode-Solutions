int val(char s){
     if(s == 'I') return 1;
     if(s == 'V') return 5;
     if(s == 'X') return 10;         
     if(s == 'L') return 50;    
     if(s == 'C') return 100;
     if(s == 'D') return 500;
     if(s == 'M') return 1000;
     return 0;
}

int romanToInt(char* s) {
        int total=0;
        int curr=0;
        int next=0;
        int i=0;
        
        for(i=0; s[i+1] != '\0';i++){
           curr= val(s[i]);
           next= val(s[i+1]);
           
           if(curr>=next) total+=curr;
           else total-=curr;
        }
        
        total+= val(s[i]);
                           
    return total;
}