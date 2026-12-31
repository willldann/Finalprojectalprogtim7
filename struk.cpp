#include <stdlib.h>
#include <sstream>

void buatPDF(string namaFile, string isiStruk) {
    string struk;
    string perintah;

    struk = "<style>@page{size:80mm 120mm;margin:5mm;} body{font-family:monospace;font-size:11px;}</style>";
    struk += "<pre>" + isiStruk + "</pre>";

    perintah = "\"\"C:\\Program Files (x86)\\Microsoft\\Edge\\Application\\msedge.exe\" "
               "--headless "
               "--user-data-dir=\"%TEMP%\\EdgePDF\" "
               "--no-pdf-header-footer "
               "--print-to-pdf=\"%CD%\\" + namaFile + "\" "
               "\"data:text/html," + struk + "\""
               " >nul 2>&1\"";

    int status = system(perintah.c_str());

    if (status == 0) {
        cout << "\n>>> Struk PDF berhasil dibuat!" << endl;
        cout << ">>> Nama file = " << namaFile << endl;
    } else {
        perintah = "\"\"C:\\Program Files\\Microsoft\\Edge\\Application\\msedge.exe\" "
                   "--headless "
                   "--user-data-dir=\"%TEMP%\\EdgePDF\" "
                   "--no-pdf-header-footer "
                   "--print-to-pdf=\"%CD%\\" + namaFile + "\" "
                   "\"data:text/html," + struk + "\""
                   " >nul 2>&1\"";
        status = system(perintah.c_str());
        if (status == 0) {
            cout << "\n>>> Struk PDF berhasil dibuat!" << endl;
            cout << ">>> Nama file = " << namaFile << endl;
        } else {
            cout << "\n>>> Gagal membuat PDF. Pastikan Microsoft Edge terinstall." << endl;
            cout << ">>> (Fitur struk tetap menampilkan hasil di layar)" << endl;
        }
    }
}

string buatNamaFileStruk(string jenis, string noRek) {
    return "struk_" + jenis + "_" + noRek + ".pdf";
}

void cetakStrukSetor(int indeks, double nominal) {
    stringstream ss;
    ss << "==============================<br>";
    ss << "      STRUK SETOR TUNAI<br>";
    ss << "         ATM BANK<br>";
    ss << "==============================<br>";
    ss << "Nama        : " << nama[indeks] << "<br>";
    ss << "No. Rekening: " << rekening[indeks] << "<br>";
    ss << "------------------------------<br>";
    ss << "Jenis       : SETOR TUNAI<br>";
    ss << "Nominal     : Rp" << nominal << "<br>";
    ss << "Saldo akhir : Rp" << saldo[indeks] << "<br>";
    ss << "==============================<br>";
    ss << "       TERIMA KASIH<br>";
    ss << "==============================";

    string namaFile = buatNamaFileStruk("SETOR", rekening[indeks]);
    buatPDF(namaFile, ss.str());
}

void cetakStrukTarik(int indeks, double nominal) {
    stringstream ss;
    ss << "==============================<br>";
    ss << "      STRUK TARIK TUNAI<br>";
    ss << "         ATM BANK<br>";
    ss << "==============================<br>";
    ss << "Nama        : " << nama[indeks] << "<br>";
    ss << "No. Rekening: " << rekening[indeks] << "<br>";
    ss << "------------------------------<br>";
    ss << "Jenis       : TARIK TUNAI<br>";
    ss << "Nominal     : Rp" << nominal << "<br>";
    ss << "Saldo akhir : Rp" << saldo[indeks] << "<br>";
    ss << "==============================<br>";
    ss << "       TERIMA KASIH<br>";
    ss << "==============================";

    string namaFile = buatNamaFileStruk("TARIK", rekening[indeks]);
    buatPDF(namaFile, ss.str());
}

void cetakStrukTransfer(int indeksPengirim, int indeksPenerima, double nominal) {
    stringstream ss;
    ss << "==============================<br>";
    ss << "      STRUK TRANSFER<br>";
    ss << "         ATM BANK<br>";
    ss << "==============================<br>";
    ss << "Pengirim    : " << nama[indeksPengirim] << "<br>";
    ss << "No. Rek     : " << rekening[indeksPengirim] << "<br>";
    ss << "Penerima    : " << nama[indeksPenerima] << "<br>";
    ss << "No. Rek     : " << rekening[indeksPenerima] << "<br>";
    ss << "------------------------------<br>";
    ss << "Jenis       : TRANSFER<br>";
    ss << "Nominal     : Rp" << nominal << "<br>";
    ss << "Saldo Anda  : Rp" << saldo[indeksPengirim] << "<br>";
    ss << "==============================<br>";
    ss << "       TERIMA KASIH<br>";
    ss << "==============================";

    string namaFile = buatNamaFileStruk("TRANSFER", rekening[indeksPengirim]);
    buatPDF(namaFile, ss.str());
}
