void tambahRiwayat(string noRek, string jenis, double nominal, double saldoAkhir) {
    if (jumlahRiwayat < MAKS_RIWAYAT) {
        riwayatRekening[jumlahRiwayat] = noRek;
        riwayatJenis[jumlahRiwayat]    = jenis;
        riwayatNominal[jumlahRiwayat]  = nominal;
        riwayatSaldoAkhir[jumlahRiwayat] = saldoAkhir;
        jumlahRiwayat++;
    } else {
        cout << "Riwayat sudah penuh, tidak bisa menambah lagi." << endl;
    }
}

void lihatRiwayat(int indeks) {
    cout << "\n=== RIWAYAT TRANSAKSI ===" << endl;
    cout << "Rekening: " << rekening[indeks] << " (" << nama[indeks] << ")" << endl;
    cout << "----------------------------------------" << endl;

    int ditemukan = 0;

    for (int i = 0; i < jumlahRiwayat; i++) {
        if (riwayatRekening[i] == rekening[indeks]) {
            cout << (ditemukan + 1) << ". " << riwayatJenis[i]
                 << " | Rp" << riwayatNominal[i]
                 << " | Saldo akhir: Rp" << riwayatSaldoAkhir[i] << endl;
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        cout << "Belum ada transaksi." << endl;
    }
}
