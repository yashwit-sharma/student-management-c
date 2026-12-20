/*
  Student Management System
  Author: yashwit sharma
  Description: Takes details of multiple students using
  an array of structures, then calculates total, average
  and grade for each student.
*/
#include<stdio.h>
struct student 
{
	char college[100];
	int roll;
	char name[50];
	float m1,m2,m3,m4,m5;
	float total;
	float average;
	char grade;
};
struct student inputstudent()
{
	struct student s;
	
	printf("enter college name : ");
	scanf(" %[^\n]",s.college);
	printf("enter your roll no : ");
	scanf(" %d",&s.roll);
	printf("enter your name: ");
	scanf(" %[^\n]",s.name);
	printf("enter your 5 subject marks : \n");
	scanf("%f %f %f  %f  %f",&s.m1,&s.m2,&s.m3,&s.m4,&s.m5);
	return s;
	
}
struct student calculateresult(struct student s)
{
	s.total = s.m1 + s.m2 + s.m3 + s.m4 + s.m5;
	s.average = s.total/5;
	return s;
	
}
void display(struct student s)
{
	printf("college name = %s\n",s.college);
	printf("roll no = %d\n",s.roll);
	printf("name = %s\n",s.name);
	printf("marks1 is %f\n marks2 is %f\n marks3 = %f\n marks4 = %f\n marks5 = %f\n",s.m1,s.m2,s.m3,s.m4,s.m5);
	printf("total marks = %f\n",s.total);
	printf("average marks = %f\n",s.average);
	if(s.average >= 91)
	 printf("grade O\n");
	else if(s.average >= 81 ) 
	 printf("GRADE A+\n");
	else if (s.average>=71)
	  printf("GRADE A\n");
	else 
	  printf("GRADE B\n");
}
int main()
{
	struct student s[50];
	int n,i;
	printf("how many students? ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	

    	s[i] = inputstudent();
    	s[i] = calculateresult(s[i]);
    }
		for(i=0;i<n;i++)
		{
				display(s[i]);
		}
	
	return 0;
}

