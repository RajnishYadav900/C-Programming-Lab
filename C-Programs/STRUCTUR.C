#include<stdio.h>
#include<conio.h>
struct person{
char name[20];
char address[20];
int age;
float weight;
};
typedef struct person person;
int main()
{
person s1={"Rajnish","janakpur",20,50.5},*s;
printf("\n display structure using normal structure variable");
printf("\n Name:%s\taddress:%s\tage:%d\tweight:%f",s1.name,s1.address,s1.age,s1.weight);
s=&s1;
printf("\n using aray operator");
printf("\n Name:%s\taddress:%s\tage:%d\tweight:%f",s->name,s->address,s->age,s->weight);
printf("\n dereferencing operator");
printf("\nName:%s\taddress:%s\tage:%d\tweight:%f",(*s).name,(*s).address,(*s).age,(*s).weight);
return 0;
}