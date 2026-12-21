/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200d2b8();                            /* extern */
s32 func_0200d49c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_020c1064;
extern M2C_UNK data_020c1068;
extern M2C_UNK func_020107b4;

void func_02010724(void) {
    if (data_020c1064 != 0) {
        return;
    }
    data_020c1064 = 1;
    func_0200d2b8();
    M2C_FIELD(&data_020c1068, s16 *, 0x32) = 0;
    M2C_FIELD(&data_020c1068, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020c1068, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_020c1068, s32 *, 0)    = 0;
    M2C_FIELD(&data_020c1068, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020c1068, s16 *, 0x30) = 0;
    M2C_FIELD(&data_020c1068, s16 *, 0x34) = 0;
    do {

    } while (func_0200d49c(6, 1) == 0);
    func_0200d4c4(6, &func_020107b4);
}
