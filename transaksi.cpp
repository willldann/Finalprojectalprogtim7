void cekSaldo(int indeks) {
    cout << "\n=== CEK SALDO ===" << endl;
    cout << "Nama          : " << nama[indeks] << endl;
    cout << "No. Rekening  : " << rekening[indeks] << endl;
    cout << "Saldo Anda    : Rp" << saldo[indeks] << endl;
}

void setorTunai(int indeks) {
    double nominal;

    cout << "\n=== SETOR TUNAI ===" << endl;
    cout << "Masukkan nominal: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0!" << endl;
    } else {
        saldo[indeks] = saldo[indeks] + nominal;

        tambahRiwayat(rekening[indeks], "SETOR", nominal, saldo[indeks]);

        cout << "Setor tunai berhasil!" << endl;
        cout << "Saldo sekarang: Rp" << saldo[indeks] << endl;

        cetakStrukSetor(indeks, nominal);
    }
}

void tarikTunai(int indeks) {
    double nominal;

    cout << "\n=== TARIK TUNAI ===" << endl;
    cout << "Masukkan nominal: Rp";
    cin >> nominal;

    if (nominal <= 0) {
        cout << "Nominal harus lebih dari 0!" << endl;
    } else if (nominal > saldo[indeks]) {
        cout << "Saldo tidak mencukupi!" << endl;
        cout << "Saldo Anda saat ini: Rp" << saldo[indeks] << endl;
    } else {
        saldo[indeks] = saldo[indeks] - nominal;

        tambahRiwayat(rekening[indeks], "TARIK", nominal, saldo[indeks]);

        cout << "Penarikan berhasil!" << endl;
        cout << "Sisa saldo: Rp" << saldo[indeks] << endl;

        cetakStrukTarik(indeks, nominal);
    }
}
