#include<stdio.h>
int main(){
int busy_time,idle_time,total_time;
float cpu_utilization;
printf("Enter the CPU busy time : ");
if (scanf("%d",&busy_time)!=1){
printf("Invalid number!!\n");
}
else{
printf("Enter the CPU idle time : ");
if (scanf("%d",&idle_time)!=1){
printf("Invalid Number!!\n");
}
else{
total_time=busy_time+idle_time;
cpu_utilization=((float)busy_time/total_time)*100;
printf("The CPU utilization time is :%f%%\n",cpu_utilization);
}
}
return 0;
}
