#include<stdio.h>
#define size 7
int main() {
    float scores[size];
    int FirstJudgeToTen=0;
    
    float sum=0;
    for(int i=0;i<size;i++) {
        printf("Judge %d score: ",i+1);
        scanf("%f",&scores[i]);
    }
    float max=scores[0];
    float min=scores[0];
    for(int i=0;i<size;i++) {
        if(max<scores[i]) max=scores[i];
        if(min>scores[i]) min=scores[i];
        if(scores[i]==10) FirstJudgeToTen=i+1;
        sum+=scores[i];
    }
    printf("Highest score dropped: %.2f\n",max);
    printf("Lowest score dropped: %.2f\n",min);
    printf("Final score: %.2f\n",(sum-max-min)/5.0);
    if(FirstJudgeToTen) printf("Judge %d gave a perfect 10!\n",FirstJudgeToTen);
    else printf("No Judge gave a score of 10");
    return 0;
}