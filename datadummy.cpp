#include "mll.h"

void isiDataAwal(ListNegara &LN, ListCabor &LC) {
    InfoNegara n[5] = {
        {"N01", "Indonesia", 91, 111, 131},
        {"N02", "Thailand", 233, 154, 108},
        {"N03", "Vietnam", 87, 81, 110},
        {"N04", "Malaysia", 57, 57, 117},
        {"N05", "Singapore", 52, 61, 87}
    };
    for (int i = 0; i < 5; i++) {
        insertLastNegara(LN, createElmNegara(n[i]));
    }

    InfoCabor c[5] = {
        {"C01", "Renang", 6},
        {"C02", "Atletik", 5},
        {"C03", "Sepak Bola", 14},
        {"C04", "Pencak Silat", 4},
        {"C05", "Bulu Tangkis", 6}
    };
    for (int i = 0; i < 5; i++) {
        insertLastCabor(LC, createElmCabor(c[i]));
    }

    string relasi[9][2] = {
        {"N01", "C01"}, {"N01", "C02"},
        {"N02", "C02"}, {"N02", "C03"},
        {"N03", "C01"}, {"N03", "C03"}, {"N03", "C04"},
        {"N04", "C03"}, {"N04", "C04"}
    };
    for (int i = 0; i < 9; i++) {
        insertRelasi(LN, LC, relasi[i][0], relasi[i][1], false);
    }
}