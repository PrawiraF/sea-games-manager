#include "mll.h"

void insertRelasi(ListNegara &LN, ListCabor LC, string kodeNegara, string kodeCabor, bool tampilPesan) {
    adrNegara P = findNegara(LN, kodeNegara);
    adrCabor C = findCabor(LC, kodeCabor);

    if (P != NULL && C != NULL) {
        if (findRelasi(LN, kodeNegara, kodeCabor) != NULL) {
            if (tampilPesan) cout << "Gagal: Relasi sudah ada.\n";
            return;
        }
        adrRelasi R = new ElmRelasi;
        R->cabor = C;
        R->next = NULL;

        if (P->relasi == NULL) {
            P->relasi = R;
        } else {
            adrRelasi Q = P->relasi;
            while (Q->next != NULL) Q = Q->next;
            Q->next = R;
        }
        if (tampilPesan) cout << "Relasi berhasil ditambahkan.\n";
    } else {
        if (tampilPesan) cout << "Gagal: Negara atau Cabor tidak ditemukan.\n";
    }
}

void deleteRelasi(ListNegara &LN, string kodeNegara, string kodeCabor) {
    adrNegara P = findNegara(LN, kodeNegara);
    if (P == NULL) { 
        cout << "Negara tidak ditemukan.\n"; return; 
    }

    adrRelasi R = P->relasi;
    adrRelasi prec = NULL;

    while (R != NULL && R->cabor->info.kode != kodeCabor) {
        prec = R;
        R = R->next;
    }

    if (R == NULL) {
        cout << "Relasi tidak ditemukan.\n";
        return;
    }

    if (prec == NULL) {
        P->relasi = R->next;
    } else {
        prec->next = R->next;
    }
    delete R;
    cout << "Relasi berhasil dihapus.\n";
}


adrRelasi findRelasi(ListNegara LN, string kodeNegara, string kodeCabor) {
    adrNegara P = findNegara(LN, kodeNegara);
    if (P != NULL) {
        adrRelasi R = P->relasi;
        while (R != NULL) {
            if (R->cabor->info.kode == kodeCabor) return R;
            R = R->next;
        }
    }
    return NULL;
}


void editRelasi(ListNegara &LN, ListCabor LC, string kodeNegara, string kodeCaborLama, string kodeCaborBaru) {
    adrRelasi R = findRelasi(LN, kodeNegara, kodeCaborLama);
    adrCabor CBaru = findCabor(LC, kodeCaborBaru);

    if (R == NULL) { cout << "Relasi lama tidak ditemukan.\n"; return; }
    if (CBaru == NULL) { cout << "Cabor baru tidak ditemukan.\n"; return; }
    if (findRelasi(LN, kodeNegara, kodeCaborBaru) != NULL) {
        cout << "Gagal: Negara sudah terhubung dengan Cabor baru tersebut.\n"; return;
    }

    R->cabor = CBaru;
    cout << "Relasi berhasil diubah.\n";
}

