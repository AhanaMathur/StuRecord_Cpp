#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
	int ch;
	do{
	system("cls");
	cout<<"Main Menu\n1:Add Student\n2:Display\n3:Search\n4:Exit"<<endl;
	cout<<"Enter your choice: ";
	cin>>ch;
	switch(ch){
	case 1:
		system("InRecord.exe");
		break;
	case 2:
		system("RRecord.exe");
	case 3:
		system("SearchRecord.exe");
	case 4:
		cout<<"Bye Bye";
		break;
	default:
		cout<<"Invalid Option";
		break;	
	}
cout<<"\n\nPress any key to continue........"<<endl;
cin.get();
}while(ch!=4);
}
