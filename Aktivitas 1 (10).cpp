#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int cari_sekuensial(int data[], int s, int cari) {
	bool ketemu;
	int i=0;
	
	ketemu = false;
	while ((i<s) && !(ketemu)) {
		ketemu = (data[i++] == cari);
	}
	if (ketemu){
		return i;
	}else {
		return -1*i;
	}
}

int main() {
	const int max_data = 1000;
	int data[max_data];
	int n;
	int cari;
	
	cout<<"Masukkan jumlah data(pencarian maksimal "
	<<max_data<<" data): ";
	cin>>n;
	
	if(n>max_data){
		cout<<"Jumlah data terlalu banyak!"<<endl;
		return 1;
	}
	srand(time(0));
	cout<<endl;
	cout<<"[Memberikan "<<n<<" data acak]"<<endl;
	for(int i=0; i<n; i++){
	 	data[i]=rand()%1000;
	 	cout<<data[i]<<" ";
	}
	cout<<endl; 
	cout<<endl;
	cout<<"Masukkan data yang dicari: ";
	cin>>cari;
	
	int hasil = cari_sekuensial(data, n, cari);
	  
	if(hasil>0) {
		cout<<"Data ditemukan!"<<endl;
		cout<<"Langkah ke-"<<hasil<<endl;
	}else {
		cout<<"Data tidak ditemukan!"<<endl;
		cout<<"Langkah ke-"<<abs (hasil)<<endl;
	}
	return 0;
}
