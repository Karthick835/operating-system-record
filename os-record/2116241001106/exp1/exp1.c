#include <stdio.h>

int main(){
  int n,i;
  printf("Enter number of processes: \n");
  scanf("%d",&n);
  int at[n],bt[n],ct[n],tat[n],wt[n];

  for(i=0;i<n;i++){
    printf("Enter Arrival Time and Burst Time for P%d: \n",i+1);
    scanf("%d %d",&at[i],&bt[i]);
  }
  ct[0]=at[0]+bt[0];
  for(i=1;i<n;i++){
    if(ct[i-1]<at[i]){
      ct[i]=at[i]+bt[i];
    } else{
      ct[i]=ct[i-1]+bt[i];
    }
  }
  float total_tat=0, total_wt=0;
  for(i=0;i<n;i++){
    tat[i]=ct[i]-at[i];
    wt[i]=tat[i]-bt[i];

    total_tat+=tat[i];
    total_wt+=wt[i];
  }

  float avg_tat = total_tat/n;
  float avg_wt = total_wt/n;

  printf("\nAverage Turnaround Time: %.2f\n",avg_tat);
  printf("Average Waiting Time: %.2f\n",avg_wt);
  return 0;
}