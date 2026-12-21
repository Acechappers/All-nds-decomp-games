#include "m2c.h"

M2C_UNK func_020091dc();                            /* extern */
M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02009334(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200e2c4();                            /* extern */
M2C_UNK func_0200e594(M2C_UNK);                     /* extern */
M2C_UNK func_0200e690();                            /* extern */
M2C_UNK func_0200e934(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e65e0;
extern M2C_UNK data_020e66c0;
extern M2C_UNK func_0200e884;
extern M2C_UNK func_0200e8b0;
extern M2C_UNK func_0200e920;

void func_0200e5dc(void) {
    if (M2C_FIELD(&data_020e65e0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020e65e0, s32 *, 8) = 1;
    func_0200e2c4();
    M2C_FIELD(&data_020e65e0, s32 *, 0xC) = 0;
    func_020091dc();
    do {

    } while (func_02009334(0xD, 1) == 0);
    func_020092e8(0xD, &func_0200e884);
    func_0200e690();
    func_020092e8(0xD, NULL);
    func_020092e8(0xD, &func_0200e8b0);
    M2C_FIELD(&data_020e65e0, s32 *, 0x18) = 0;
    func_0200e934(&data_020e66c0);
    func_020092e8(0x11, &func_0200e920);
    func_0200e594(0);
}
