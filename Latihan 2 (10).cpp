#include <iostream>
#include <algorithm>
using namespace std;

int cari_biner(int A[], int n, int target) {
    int kiri = 0, kanan = n - 1;
    int langkah = 0;

    while (kiri <= kanan) {
        langkah++;
        int tengah = (kiri + kanan) / 2;

        if (A[tengah] == target)
            return langkah;
        else if (A[tengah] < target)
            kiri = tengah + 1;
        else
            kanan = tengah - 1;
    }
    return langkah;
}

int main() {
    int n;
    cout<<"Masukkan jumlah data: ";
    cin>>n;
    int data[n];
    cout<<"Masukkan "<<n<<
	" data (data harus urut): "<<endl;
    for(int i=0; i<n; i++){
    	cin>>data[i];
	}
    int terkecil = data[0];
    int terbesar = data[n-1];
    
    int langkahTerkecil = cari_biner(data, n, terkecil); 
    int langkahTerbesar = cari_biner(data, n, terbesar);
    
    cout<<endl; 
    cout<<"Mencari nilai terkecil ("<< terkecil <<") = "
	<< langkahTerkecil<<" langkah"<<endl;
    cout<<"Mencari nilai terbesar ("<< terbesar <<") = "
	<< langkahTerbesar<< " langkah"<<endl;
    return 0;
}

