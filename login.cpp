int cariRekening(string noRekening) {
    for (int i = 0; i < MAKS_NASABAH; i++) {
        if (rekening[i] == noRekening) {
            return i;
        }
    }
    return -1;
}

int login() {
    string noRekening, pinMasuk;
    int kesempatan = 3;

    cout << "\n========== LOGIN ==========" << endl;

    cout << "Nomor Rekening: ";
    cin >> noRekening;

    int indeks = cariRekening(noRekening);

    if (indeks == -1) {
        cout << "Rekening tidak ditemukan!" << endl;
        return -1;
    }

    while (kesempatan > 0) {
        cout << "Masukkan PIN: ";
        cin >> pinMasuk;

        if (pinMasuk == pin[indeks]) {
            cout << "\nLogin berhasil!" << endl;
            cout << "Selamat datang, " << nama[indeks] << endl;
            return indeks;
        } else {
            kesempatan--;
            cout << "PIN salah! Sisa kesempatan: " << kesempatan << endl;
        }
    }

    cout << "Kesempatan habis. Login gagal." << endl;
    return -1;
}
