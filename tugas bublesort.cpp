#include <iostream>
using namespace std;

int main(){
	int bil[12] = {0,8,5,7,0,6,9,6,0,0,8,1};
	int i,k,temp;
	
	cout<<"data sebelum diurutkan:";
	for(i=0;i<12;i++){
	cout<<bil[i]<<" ";
}
	//buble sort asceding
	for (i=0;i<12;i++)
{
	for(k=11;k>=1;k--)
{
	if(bil[k]<bil[k-1])
		{
			temp = bil[k];
			bil[k]=bil[k-1];
			bil[k-1]=temp;
		}
	
	}	
		
}
cout <<"\n\n data setelah dirurtkan:";
for(i=0;i<12;i++)
{
	cout<<bil[i]<<" ";
}

//binary serach
int cari = 1;
int awal = 0;
int akhir = 11;
int tengah;
bool ketemu = false;

while (awal<=akhir)
{
	tengah=(awal + akhir)/2;
	if(bil [tengah] == cari)
	{
		ketemu = true;
		break;
}
		else if (cari < bil[tengah])
		{
			akhir = tengah-1;
		}
		else
		{
			awal=tengah +1;
		}
		}
		cout<<"\n\n data yang dicari :"<< cari;
		if (ketemu)
		cout<<"\n data ditemukan pada indeks ke-"<<tengah;
		else
		cout<<"\n data tidak ditemukan";
		
		return 0;
	
	}
