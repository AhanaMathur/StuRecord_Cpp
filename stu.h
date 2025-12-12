#include<iostream>
#include<fstream>
using namespace std;
void heading(){
	cout<<"\t\t\t\tStudent Marksheet\n"<<endl;
	cout<<"------------------------------------------------------------------------------------------"<<endl;
	cout<<"name"<<"\t"<<"rollno"<<"\t"<<"h"<<"\t"<<"e"<<"\t"<<"m"<<"\t"<<"s"<<"\t"<<"ss"<<"\t"<<"Max"<<"\t"<<"Min"<<"\t"<<"Marks Obtained"<<"\t"<<"Result"<<endl;
	cout<<"------------------------------------------------------------------------------------------"<<endl;
}
class Student{
	private:
		int rollno;
		char name[30];
		int h,e,m,s,ss;
		int total,per;
		string result;
		public:
		void getStudent(){
			cout<<"Enter Rollno: ";
			cin>>rollno;
			cout<<"Enter Name: ";
			cin>>name;
			cout<<"Enter hindi,eng,maths,science,socialscience marks: ";
		cin>>h>>e>>m>>s>>ss;
		}
void putStudent(){
	    	int max=h,min=h;
	    	 if(h>max)
		   	max=h;
		    if(e>max)
			max=e;
			if(m>max)
			max=m;
			if(s>max)
			max=s;
			if(ss>max)
			max=ss;
			 if(h<min)
		   	min=h;
		    if(e<min)
			min=e;
			if(m<min)
			min=m;
			if(s<min)
			min=s;
			if(ss<min)
			min=ss;
			total=h+e+m+s+ss;
			per=total/5.0;
cout<<name<<"\t"<<rollno<<"\t"<<h<<"\t"<<e<<"\t"<<m<<"\t"<<s<<"\t"<<ss<<"\t"<<max<<"\t"<<min<<"\t"<<total<<"\t"<<result<<endl;
   if (h >= 35 && e >= 35 && m >= 35 && s >= 35 && ss >= 35){
                result = "Pass";
            }
     else {
                result = "Fail";
            }
}
	bool searchbyroll(int rn) { 
		if (this->rollno == rn)
		 { 
        putStudent();
        return true;
		}
		return false;
}
};


