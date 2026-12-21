#include "m2c.h"

M2C_UNK func_02057728();                            /* extern */
M2C_UNK func_020577dc(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02057828(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_020ea004;
extern M2C_UNK func_02058b24;

void func_02058da4(void) {
    if (M2C_FIELD(&data_020ea004, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ea004, u16 *, 0) = 1U;
    func_02057728();
    M2C_FIELD(&data_020ea004, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020ea004, s32 *, 4)    = 0;
    M2C_FIELD(&data_020ea004, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020ea004, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020ea004, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020ea004, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020ea004, s16 *, 0x38) = 0;
    do {

    } while (func_02057828(6, 1) == 0);
    func_020577dc(6, &func_02058b24);
}
