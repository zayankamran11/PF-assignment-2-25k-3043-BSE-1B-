#include<stdio.h>
#include<string.h>
int productcode[100]={1,2,3,4,5,6,7,8,9};
int quantity[100]={21,32,12,2,9,7,4,5,3};
int price[100]={210,321,450,1000,235,450,210,340,200};
int count=9,cnic;
char customername[50];
int cartcode[100],cartquantity[100];
int cartcount=0;
float totalbill=0,discount=0,discountedbill;
int pricep;
char ch;
void customerinformation()
{
	printf("Enter your name:");
	getchar();
	fgets(customername,50,stdin);
	customername[strcspn(customername,"\n")]='\0';
	printf("Enter your CNIC(without -):");
	scanf("%d",&cnic);
	printf("\nCustomer information saved!");
}
void displayinventory()
{
	int i;
	printf("\nDisplaying inventory\n");
	printf("Product code \t|Quantity available\t|Price per piece\t\n");
	printf("----------------------------------------------------------\n");
	for(i=0;i<count;i++){
		printf("%-7d \t|%-15d\t|%-7d\t\n",productcode[i],quantity[i],price[i]);
	}
}
void additem()
{
	int code,quan,i,j=0,k=0,l=0;
	printf("\nAdding items to cart");
	printf("\nEnter product code:");
	scanf("%d",&code);
	printf("\nEnter product quantity:");
	scanf("%d",&quan);
	for(i=0;i<count;i++)
	{
		if(code==productcode[i])
		{
			 j=1;
			 if(quantity[i]>=quan)
			 {
			 	k=1;
			 	break;
		     }
		     else
		    {
		    	k=0;
		    	
			
		    }
	}
	else{
		j=0;
	}
	
		
	    		
		}
		
		if(j==1){
			if(k==1){
				cartcode[cartcount]=code;
			 	cartquantity[cartcount]=quan;
			 	quantity[i]-=quan;
			 	totalbill+=(price[i]*quan);
				printf("\nItem added to cart!");	
				cartcount++;		
			}else{
				printf("\nNot enough quantity available!");
				
			}
		}else if(j==0){
			printf("\nItem not found");			
				}
	
	
}
void billing()
{   
    
    
	printf("Do you have the eid discount voucher:");
	scanf("%s",&ch);
	if(ch=='Y'||ch=='y')
	{
		discount=totalbill*0.25;
		discountedbill=totalbill-discount;
		printf("\nBill:Rs.%.2f",totalbill);
		printf("\nDiscount:Rs.%.2f",discount);
		printf("\nBill after discount:Rs.%.2f",discountedbill);
		
	}
	else{
		printf("\nThe total bill is:Rs.%.2f",totalbill);
	}
	
	
}
void invoice()
{
	int i;
	printf("\n       PURCHASE INVOICE\n ---------------------------------------------\n");
	printf("Name:%s\nCNIC:%d",customername,cnic);
	printf("\nProduct code \t|Quantity \t|Price \t");
	for(i=0;i<cartcount;i++)
	{
		printf("\n%-10d \t|%-9d \t|%-7d \t\n",cartcode[i],cartquantity[i],cartquantity[i]*price[i]);
		
	}
	if(ch=='y'|| ch=='Y')
	{
		printf("BIll w/o discount :Rs.%.2f\n",totalbill);
		printf("\nDiscount \t:Rs.%.2f\n",discount);
		printf("\nFinal bill \t:Rs.%.2f",discountedbill);		
	}
	else
	{
		printf("Total Bill:Rs.%.2f\n",totalbill);
		printf("Discount \t:Rs 0");
	}
	
}
int main()
{
	int choice;
	do{
		printf("\n         MENU\n1.Customer information.\n2.Display inventory.\n3.Add item to cart\n4.Display total bill\n5.Show invoice\n6.Exit the system");
		printf("\nEnter your choice:\n");
		scanf("%d",&choice);
		switch (choice){
		case 1:
			customerinformation();
			break;
		case 2:
			displayinventory();
			break;	
		case 3:
			additem();
			break;
		case 4:
			billing();
			break;
		case 5:
			invoice();
			break;
		case 6:
			printf("Exiting system...");
			return;
			break;
			
		
	}
	}
	while(choice!=6);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}
