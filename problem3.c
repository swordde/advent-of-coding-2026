#include<stdio.h>
int main(){
	int totaldistance=0;
	FILE *f = fopen("day2.txt","rb");	
	// FILE *f = fopen("text2.txt","rb");	
	if(f==NULL){
		printf("file not found!! \n");
		return 0;
	}
	int count=0;
	char c;
	while((c=fgetc(f))!=EOF){
		printf("%c",c);
		count++;
	// printf("%c",c);

	}
	int n=count-1;
	// printf("%d",n);
	char inputsequence [n];	
	const char pattern[] = {'r','o','y','g','b','v'};
	// printf("%zu",sizeof(pattern));
	char ch;
	int i=0;
	rewind(f);
	while((ch=fgetc(f))!=EOF){
		// printf("%c",ch);
		inputsequence[i]=ch;
		printf("%c",inputsequence[i]);
		i++;
	}	
	int s=sizeof(inputsequence);
	// printf("%d",s);
	int position=0;
	int cp=0;
	// for(int i=0;i<s;i++){
	int dis=0;
	// printf("%c",pattern[1]);
	int j=0;
	// for(int k=0;k<s;k++)printf("%c",inputsequence[k]);
	while(1){
		//const char pattern[] = {'r','o','y','g','b','v'};
		// printf("%c",pattern[i]);
		if(inputsequence[j]=='\n')break;		
		if(inputsequence[j]==pattern[position]){
			if(dis==0){dis=6;
				}
			printf("distance changed:%d\n",dis);
			totaldistance+=dis;
			j++;
			dis=0;

		// }else if(){
		}
		if(position>=sizeof(pattern)-1){
			position=0;dis++;}
		else {position++;dis++;}



	}
	printf("total distance traveled is :%d\n",totaldistance);
	return 0;
}
