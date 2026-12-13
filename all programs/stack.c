#include<stdio.h>
#define Max 3
int top=-1;
int stack[Max];

void push()
{
int v;
if (top==Max-1)
printf("\n Stack Overflow \n ");
else
{
printf("Enter the number to be inserted ");
scanf("%d", &v);
top++;
stack[top]=v;
printf(" %d is inserted in stack ", v);
}}

void pop()
{
if (top==-1)
printf(" Stack Underflow");
else
{
printf(" %d is deleted from stack ", stack[top]);
top=top-1;

}}

void display()
{
if (top==-1)
printf("Stack is Empty");
else
{
    printf("Displaying Stack Elements\n ");
  for(int i=top; i>=0; i--)
  {
    printf("\n %d", stack[i]);
    }}}
void main(){
while(1){
int choice;
printf("\n 1.PUSH");
printf("\t 2.POP");
printf("\t 3.DISPLAY");
printf("\t 4.EXIT");
printf("\n Enter your choice  ");
scanf("%d", &choice);
switch(choice)
{
case 1:
    push();
    break;
case 2:
    pop();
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
