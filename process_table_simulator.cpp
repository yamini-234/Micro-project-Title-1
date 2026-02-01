#include<stdio.h>
#include<stdlib.h>
#define SIZE 50
typedef struct{
	int id;
	char pName[20];
	int priority;
	float BT;
}Process;
int count=0;
void Add(Process table[],int n){
	printf("Enter process-%d details\n",count+1);
	printf("Enter Pid\n");
	scanf("%d",&table[count].id);
	printf("Enter process name\n");
	scanf("%s",table[count].pName);
	printf("Enter priority\n");
	scanf("%d",&table[count].priority);
	printf("Enter BT\n");
	scanf("%f",&table[count].BT);
	count++;
}
void Display(Process table[],int n){
	int i;
	for(i=0;i<count;i++){
	printf("\nprocess-%d ",i+1);
	printf("Pid=%d\tPname=%s\tpriority=%d\tBT=%f\n",table[i].id,table[i].pName,table[i].priority,table[i].BT);
    }
}
void BubbleSortByPriority(Process table[],int n){
	int i,j;
	for(i=0;i<count;i++){
		for(j=0;j<count-i-1;j++){
			if(table[j].priority>table[j+1].priority){
				int temp=table[j].priority;
				table[j].priority=table[j+1].priority;
				table[j+1].priority=temp;
			}
		}
	}
}
void InsertionSortByPid(Process table[],int n){
	int i,j,a[50];
	for(i=1;i<count;i++){
		int temp=a[i];
		j=1-i;
		while(j>=0&&a[j]>temp){
			a[j+1]=a[j];
			j=j-1;
		}
		a[j+1]=temp;
	}
}
void shellSortByBT(Process table[],int n){
	int i,j;
	for(int gap=count/2;gap>0;gap=gap/2){
		for(i=gap;i<count;i++){
			j=1;
		}
	}
}
void linearSearchByPid(Process table[],int n){
    int pid,i,found=0;
    for(i=0;i<count;i++) {
        if(table[i].id==pid){
            found = 1;
            break;
        }
    }
}
void BinarySearchByPid(Process table[],int n){
	for(int i=1;i<count;i=i*2){
		printf("i:%d\n",i);
	}
}
int main(){
 Process table[SIZE];
	while(1){
	    printf("1.Add\n2.Display\n3.BubbleSortByPriority\n4.InsertionSortByPid\n5.shellSortByBT\n6.linearSearchByPid\n7.BinarysearchByPid\n8.exit\n");
	    int choice;
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice){
    	    case 1:Add(table,SIZE);
		    break;
    	    case 2:Display(table,SIZE);
		    break;
    	    case 3:BubbleSortByPriority(table,SIZE);
		    break;
    	    case 4:InsertionSortByPid(table,SIZE);
		    break;
    	    case 5:shellSortByBT(table,SIZE);
		    break;
    	    case 6:linearSearchByPid(table,SIZE);
		    break;
    	    case 7:printf("come here after sorting");
		       BinarySearchByPid(table,SIZE);
            break;
	        case 8:exit(0);
		    break;	
	   }	
    }
}
