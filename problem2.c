#include<stdio.h>
int last=0;
int lastcount=100;
int secondlast=0;
int secondlastcount=0;
int thirdlast=0;
int thirdlastcount=0;
int vvic=0;//visited variable index count
int max =1995;
int factchecker(int value,int array[]){
	int i=0;	
	if(vvic==0){
		array[vvic]=value;
		vvic++;
		// printf("\nthe fact check returned true!!");
		return 1;
	}
	while(value!=array[i]){
		if(array[i]==0){
			array[i]=value;
			vvic++;
			// printf("\nthe fact check returned true!for the visited position %d\n",i);
			return 1;
		}if(i>max)return 0;i++;
	}

	return 0;
}
int main(){
	int n = 1995;
	int values[n];
	int visitedvalue[n];
	// printf("helllo world!!\n");
	FILE *file = fopen("day1input.txt","rb");
	// FILE *file = fopen("text.txt","rb");
	for(int i=0;i<n;i++){
	while(fscanf(file,"%d",&values[i])==0)
		printf(".");
	}
	for(int i=0;i<n;i++)
		visitedvalue[i]=0;
	for(int i=0;i<n;i++){
		if (factchecker(values[i],visitedvalue)){
		int count = 1;
		

			
		for(int j=i+1;j<n;j++){
			// printf("ith:%d\n",values[i]);
			// printf("jth:%d\n",values[j]);
			if(values[i]==values[j]&&values[i]!=last&&values[i]){
				// printf("the count is increased!");
				count++;
				// printf("the count is increased to:%d for the value%d\n",count,values[i]);
			}

		}
		// printf("the jth loop ended!!");
		// if(count>0){
		// printf("the last value is found!!");
		if(count<=lastcount){
			thirdlast=secondlast; 
			thirdlastcount=secondlastcount;

			secondlast=last;
			secondlastcount=lastcount;

			last = values[i];
			lastcount = count;		
		}else if(count<=secondlastcount){
			thirdlast=secondlast;
			thirdlastcount=secondlastcount;

			secondlast=values[i];
			secondlastcount=count;	
		}else if(count<=thirdlastcount){
			thirdlast=values[i];
			thirdlastcount=count;

		}
		}

		
	}
printf("the least repeated value:%d and its count:%d\n",last,lastcount);
printf("the secondleast repeated value:%d and its count:%d\n",secondlast,secondlastcount);
printf("the thirdleast repeated value:%d and its count:%d\n",thirdlast,thirdlastcount);

printf("the final result:%d\n",last*secondlast*thirdlast);
	
return 0;
}
