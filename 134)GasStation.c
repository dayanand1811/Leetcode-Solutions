int canCompleteCircuit(int* gas, int gasSize, int* cost, int costSize) {
    int diff;
    int start=0;
    int tank=0;
    int total=0;
    
    for(int i=0;i<gasSize;i++){
            
            diff=gas[i]-cost[i];
            total+=diff;
            
            tank+=diff;
            
            if(tank<0){
                    start=i+1;
                    tank=0;
            }
    }
    if(total>=0) return start;
    else return -1;
}