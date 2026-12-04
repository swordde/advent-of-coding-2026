#include<stdio.h>
#include<stdbool.h>
//     // FILE *fp = fopen("day1input.txt", "r");
//     FILE *fp = fopen("text.txt", "rb");
//     int checker;
//     // char ch;
//     // char buffer[5];
//     int value;
//     if (fp == NULL) {
//         printf("Unable to open file.");
//         return 1;
//     }
//     // int count;
//     // while ((fgets(buffer,sizeof(buffer),fp)) != EOF){
//     // while ((fgets(buffer,sizeof(buffer),fp)) ){
//
// 	// printf("\n%d\n",value[0]);
// 	// int result = fread(value,sizeof(int),2,fp);
//
// 	// printf("%zu",sizeof(value));	
// 	// printf("%s",buffer);
// 	int input[1995];
//     	while(fscanf(fp,"%d",&value)==1){
// 	int count2=0;
// 	int postion;
// 	printf("thefirst: %d\n",value);
// 	fseek(fp, 0, SEEK_SET);
//     	while(fscanf(fp,"%d",&checker)==1){
// 		int count=0;
// 		printf("the count:%d\n",count);
// 		printf("the second: %d\n",checker);
// 		if(value==checker){
// 		printf("the count is updated!!\n");
// 			count+=1;
// 		}
// 		printf("the count:%d\n",count);
// 		input[count2]+=count;
// 		printf("the index:%d\n",count2);
// 		printf("the the inner loop ended!!");
// 		count2+=1;
//
// 	}
// 	postion+=1;
// 	printf("%d\n",postion);
// 	if(postion==4)break;
// 	fseek(fp, postion, SEEK_SET);
// 	}
// 	for(int i=0;i<24;i++){
// 		printf("%d\n",input[i]);
//
// 	}	
// 	// printf("result:%d",result);
// 	// for(int i=0;i<3;i++)
// 	// printf("\n%d\n",value[i]);
// 	// count+=1;
//         // putchar(ch);
//
//
// // printf("%d",count);
//     fclose(fp);
//
//     return 0;
//
// }
// the above code is first try which doesnt actualy work as i intented iam not that smart one either...
//
//
int find_topthree(int value[],int n){
	int top1count=0, top1value=0, top2count=0, top2value=0, top3count=0, top3value=0;
	bool visited[n];
	// printf("%d",value[1]);
	for(int i=0;i<n;i++){
		// printf("%d\n",value[i]);
	}

	for(int i= 0; i<n;i++){
		visited[i]=false;
	}
	for(int i=0;i<n;i++){
		int count=0;
		// printf("the values of value based on i:%d\n",value[i]);
		for(int j=i+1;j<n;j++){
			// printf("the values of value based on j:%d\n",value[j]);
			if (value[i]==value[j]){
				count++;	
				// visited[i]=true;	
			}

		}
		// printf("the count of value:%d is:%d",value[i],count);
			if(count>top1count){
				top3value = top2value;
				top3count = top2count;

				top2value = top1value;
				top2count = top1count;

				top1value = value[i];
				top1count = count;
		       }else if(count>top2count){
				top3value = top2value;
				top3count = top2count;

				top2value = value[i];
				top2count = count;
		       }else if(count>top3count){
				top3value = value[i];
				top3count = count;


			}

	}
	printf("\ntop1value:%d\n",top1value);
	printf("top1count:%d\n",top1count);
	printf("top2value:%d\n",top2value);
	printf("top2count:%d\n",top2count);
	printf("top3value:%d\n",top3value);
	printf("top3count:%d\n",top3count);

	printf("thefinal result is:%d\n",top1value*top2value*top3value);
	return 0;

}
int main(){
int n = 1995;
FILE *file = fopen("day1input.txt","rb");
int value[n];
for(int i;i<n;i++){
while(fscanf(file,"%d",&value[i])==0){	
	printf("the while is running !!");
	// printf("%d\n",value[i]);
}
}

	// printf("%d\n",value[1]);
	printf("theloop\n");

find_topthree(value,n);

return 0;

 }



