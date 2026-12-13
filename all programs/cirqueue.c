#include<stdio.h>
#define max 5
int q[max];
int f=-1;
int r=-1;
void insert()
{
int item;
if((r+1)%max== f)
  {
  printf("\n Overflow\n ");
  return;
  }
printf("Enter ");
scanf("%d", &item);
if(f==-1)
{
f=0;
r=0;
}
else
    r=(r+1)%max;
q[r]= item;
printf("%d is added", item);
}

void delete()
{
 if (f==-1)
    {
      printf("\n underflow\n ");
      return;
    }
printf("Deleted item: %d", q[f]);
if(f==r)
    f = r = -1;
else
    f=(f+1)%max;
}

void display()
{
if(f==-1)
{
printf("\n underflow \n ");
return;
}
 int i=f;
 while(1)
 {
     printf("%d", q[i]);
     if(i==r)
        break;
     i=i+1%max;
 }

 }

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
