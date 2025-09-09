#include<stdio.h>
int stack[5];
int top=-1;
void push (int x)
{
if (top==4){
	printf("stack full\n");
}
else
{
	top++;
	stack[top]=x;
	printf("pushed %d\n",x);
}
}
void pop()
{
	if(top==-1)
	{
	printf("stack empty\n");
}
else
{
for(int i=0;i<=top;i++){
	printf("%d",stack[i]);
}
printf("\n");
}
}
int main(){
	push(10);
	push(20);
	push(30);
	pop();
	return 0;
}
