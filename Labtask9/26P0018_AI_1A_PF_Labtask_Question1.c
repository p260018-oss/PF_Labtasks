#include<stdio.h>
int main() {
	int size=5;
    int runs[size];
    int totalruns=0;
    int max=0;
    int bestover;
    for(int i=0;i<=size;i++) {
        printf("Runs in over %d: ",i+1);
        scanf("%d",&runs[i]);
        totalruns+=runs[i];
        if(max<runs[i]) {
            max=runs[i];
            bestover=i+1;
        }
    }
    float runrate=totalruns/6;
    printf("Total runs: %d\nRun rate: %.2f Per over\nBest over: Over %d with %d runs\n",totalruns,runrate,bestover,max);
    if(totalruns>=60) printf("Team reached 60 runs");
    else if(totalruns<60) printf("Needed %d more runs to reach 60",60-totalruns);
    return 0;
}
