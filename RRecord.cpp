#include "stu.h"
int main(){
    Student S;
    fstream F;
    F.open("student.db",ios::in|ios::binary);
    heading();
    while(!F.eof()){
        F.read((char*)&S,sizeof(S));
        if(F.eof()){
        	break;	
		}
        S.putStudent();
    }
    F.close();
}

