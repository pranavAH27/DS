#include<stdio.h>
#define max 3
int q[max];
int f=-1;
int r=-1;
void insert()
{
int item;
if(r==max-1)
  {
  printf("Overflow");
  return;
  }
printf("Enter ");
scanf("%d", &item);
if(f==-1)
{
f=0;
}
q[++r]= item;
printf("%d is added", item);
}

void delete()
{
 if (f==-1)
    {
      printf("underflow");
      return;
    }
printf("Deleted item: %d", q[f]);
f++;
if (f>r)
f=r=-1;
}

void display()
{
if(f==-1)
{
printf("underflow");
return;}
 for (int i=f;i<=r;i++)
printf("%d", q[i]); }

void main(){
while(1){
int choice;
printf("\n 1.INSERT");
printf("\t 2.DELETE");
printf("\t 3.DISPLAY");
printf("\t 4.EXIT");
printf("\n Enter your choice  ");
scanf("%d", &choice);
switch(choice)
{
case 1:
    insert();
    break;
case 2:
    delete();
    break;
case 3:
    display();
    break;
case 4:
    printf("Exiting");
    return ;
default:
    printf("Invalid choice");
    break;

}
}
}
