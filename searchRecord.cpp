#include "stu.h"
int main(){
	Student S;
    fstream F;
int rollno,found=0;
F.open("student.db",ios::in|ios::binary);
cout<<"Enter Student rollno you want to search for: ";
cin>>rollno;
heading();
while(!F.eof()){
        F.read((char*)&S,sizeof(S));
        if(F.eof()){
        	break;	
		}
		found=S.searchbyroll(rollno);
	
		if(found==1){
			break;
		}
	}
	if(found==0){
		cout<<"Record not found";
	}
	F.close();
}
