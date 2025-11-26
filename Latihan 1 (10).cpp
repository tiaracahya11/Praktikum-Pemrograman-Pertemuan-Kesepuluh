 #include <iostream>
using namespace std;

int cari_sekuensial(int data[], int n, int cari) {
    int langkah = 0;

    for (int i = 0; i < n; i++) {
        langkah++;
        if (data[i] == cari) {
            return langkah;
        }
    }
    return -1;
}

int main() {
    int n;
    cout<<"Masukkan jumlah data: ";
    cin>>n;
    int data[n];
    cout<<"Masukkan "<<n<<
	 " data (data harus terurut):"<<endl;
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }
    
    int kecil = data[0];        
    int besar = data[n - 1];    
    int langkahTerkecil = cari_sekuensial(data, n, kecil);
    int langkahTerbesar = cari_sekuensial(data, n, besar);

    cout<<endl;
    cout<<"Mencari nilai terkecil ("<<kecil<<") = "
	<< langkahTerkecil <<" langkah"<<endl;
    cout<<"Mencari nilai terbesar ("<<besar<<") = "
	<< langkahTerbesar <<" langkah"<<endl;
    return 0;
}

