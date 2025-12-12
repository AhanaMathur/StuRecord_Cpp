#include "stu.h"
int main(){
	Student S;
	fstream F;
	F.open("student.db",ios::out|ios::app|ios::binary);
	char ch;
	do{
		S.getStudent();
		F.write((char*)&S,sizeof(S));
		cout<<"Do you want to add more student details (Y/n)?";
		cin>>ch;
	}while(ch=='Y'||ch=='y');
	F.close();
}

