#include <iostream>
using namespace std;

int cari_biner(int data[], int s, int cari) {
    int a, b, t, langkah;
    bool ketemu = false;
    a = 0; b = s-1;

    do {
        t = (a + b) / 2;

        if (data[t] == cari) {
            ketemu = true;
        } else {
            if (data[t] > cari) {
                b = t - 1;
            } else {
                a = t + 1;
            }
        }
        langkah++;
    } while ((a <= b) && !ketemu);

    return ketemu ? langkah : -1 * langkah;
}

int main() {
    const int N = 1000;
    int data[N];
    for (int i = 0; i < N; i++) {
        data[i] = i + 1;
    }
    int uji[10];
    cout<<"Masukkan 10 data uji: "
	<<endl;
    for (int i = 0; i < 10; i++) {
        cin>>uji[i];
    }
    cout<<endl;
    for (int i = 0; i < 10; i++) {
        int hasil = cari_biner(data, N, uji[i]);

        cout<<"Mencari "<<uji[i]<<" = ";
        if (hasil > 0)
            cout<<"Ditemukan dalam "<<hasil
			<<" langkah"<<endl;
        else
            cout<<"Tidak ditemukan (Langkah: "
			<< hasil << ")"<<endl;
    }

    return 0;
}

