#include "m2c.h"

M2C_UNK func_0201578c();                            /* extern */
M2C_UNK func_02015b80(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020ac9d4;
extern M2C_UNK data_020ac9e0;
extern M2C_UNK data_020b47c0;

void func_02015790(void) {
    if (M2C_FIELD(&data_020b47c0, u8 *, 0xB8C) != 0) {
        func_02015b80(&data_020ac9d4, &data_020ac9e0, 1);
        M2C_FIELD(&data_020b47c0, u8 *, 0xB8C) = 0U;
    }
    if (M2C_FIELD(&data_020b47c0, u8 *, 0xB78) != 0) {
        func_02015b80(&data_020ac9d4, &data_020ac9e0, 0);
        M2C_FIELD(&data_020b47c0, u8 *, 0xB78) = 0U;
    }
    if (M2C_FIELD(&data_020b47c0, u8 *, 0xBA0) == 0) {
        return;
    }
    func_0201578c();
    M2C_FIELD(&data_020b47c0, u8 *, 0xBA0) = 0U;
}
