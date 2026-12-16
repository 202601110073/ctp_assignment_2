// acceppting and accessing marks of students
#include <iostream>
using namespace std;
int main() {
	int n,s,marks;
	int i,j;
	cout<< "Enter number of students : ";
	cin>> n;
	cout<< "Enter number of subjects : ";
	cin>> s;
	for(i=0;i<s;i++){
		cout << "Enter marks of subject number "<< i+1 <<" for student number ";
		for(j=0;j<n;j++) {
			cout<< j+1<<" : ";
			cin>> marks;
			if (marks>100) {
				cout<< "Invalid input!"<< endl;
			} 
			else if ( marks> 90) {
				cout<<"Grade: Excellent"<< endl;
			} 
			else if( marks> 70) {
				cout<< "Grade: Good "<< endl;
			} 
			else {
				cout<< "Grade: Needs improvement."<< endl;
			}
		}
	}
	return 0;
}
