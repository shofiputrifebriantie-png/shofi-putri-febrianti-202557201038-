#include <iostream>
#include <iomanip>
using namespace std;
int main (){
	int bil [5]={23,21,22,19,18};
	int angka;
	bool ketemu = false;
	    for (int i=0;i<5;i++){
		cout<< setw (4)<<bil[i];
		
	}
	cout<<endl;
	cout<<"masukan angka yang dicari :";
	cin>>angka;
	for (int i=0;i<5;i++){
		if(bil[i]== angka ){
			cout<< " angka berada di index ke " <<i;
			break;
		}
	}
	if (!ketemu){
		cout<<" angka tidak ditemukan ";
	}
}

