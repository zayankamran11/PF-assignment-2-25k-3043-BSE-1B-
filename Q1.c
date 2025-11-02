#include<stdio.h>
#include<string.h>

char titles[100][50]={"Advanced algorithms","DSA","Discrete structures","Mapping","Calculus","C language","Python","HTML","JAVA","CSS","Web developmemt","Software developmen","Agebra","Linear programming","Integration","Diffrentiation","Geometry","Symbolic language","Percy Jackson","Harry Potter","Resnic holidays","Sheldon","Lord of the rings","Voyage"};
int quantity[100]={10,12,13,7,6,6,10,7,9,11,5,4,1,0,15,21,43,23,19,5,2,2,6,9};
float prices[100]={500,439.29,1200,450,345,239.29,8100,5000.12,2800,780,2343,987,345,1297,985.45,1200.12,7200,3210,2700,3200,2110,4320,2321,4300.23};
int isbn[100]={4200,4201,4202,4203,4204,4205,4206,4207,4208,4209,4210,4211,4212,4213,4214,4215,4216,4217,4218,4219,4220,4221,4222,4223};
int bookcount=24;
	    
void record(){
	int i;
	printf("%-25s\t%-10s\t%-10s\t%-10s\t\n","Titles","ISBN","Prices","Quantity");
	printf("------------------------------------------------------------------------------------\n");
	for( i=0;i<bookcount;i++)
	{
	
		if(quantity[i]<5){
			printf("%-25s|\t%-10d|\t%-10.2f|\t%10d| \t\n",titles[i],isbn[i],prices[i],quantity[i]);
		
		}
		
		
	}
	
}
void sale(){
	int no,quan,i;
	printf("Enter the ISBN of sold book:");
	scanf("%d",&no);
	printf("Enter the no. of copies book:");
	scanf("%d",&quan);
	for(i=0;i<100;i++){
		if(no==isbn[i]){
			if(quantity[i]>quan)
			{
			quantity[i]=quantity[i]-quan;
			printf("Record updated\n");
			}
			else{
				printf("Not enough quantity");
			}
		}
		
	}
	
	
	
}
void addbook(){
	 
	 int i;
	printf("Adding book in index %d \n",bookcount);
	printf("Enter the ISBN:");
	scanf("%d",&isbn[bookcount]);
	for(i=0;i<bookcount;i++){
		if(isbn[bookcount]==isbn[i])
		{
			printf("The book already exist!");
			return ;
		}
	}
	printf("Enter the quantity:");
	scanf("%d",&quantity[bookcount]);
	printf("Enter the price:");
	scanf("%f",&prices[bookcount]);	
	getchar();
	printf("Enter the title:");
	fgets(titles[bookcount],50,stdin);
	titles[bookcount][strcspn(titles[bookcount], "\n")] = '\0';
	bookcount++;
	printf("\nBook successfully added");
	
}


int main()
{
	
	
	
	int choice;
	char ch;
	do{
	
	printf("Choose the operation you want to perform:\n");
	printf("1.Add new book.\n2.Process a sale.\n3.Generate low stock report.");
	printf("\nEnter your choice:");
	scanf("%d",&choice);
	
    switch (choice) {
    	case 3: 	record();
    	break;
    	case 2:     sale();
    	break;
    	case 1:      addbook();
    	break;
	}
	printf("Do you want to contonue(Y/N)? :");
	getchar();
	scanf("%s",&ch);
	}
	while(ch=='Y'||ch=='y');
	if(ch=='N'||ch=='n')
	printf("CODE EXITED");
	
    	
	}
	
	
	
	
	
