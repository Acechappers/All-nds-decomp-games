/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009da4();                            /* extern */
s32 func_02009f88(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_02152d30;
extern M2C_UNK data_02152d34;
extern M2C_UNK func_0200c6a4;

void func_0200c614(void) {
    if (data_02152d30 != 0) {
        return;
    }
    data_02152d30 = 1;
    func_02009da4();
    M2C_FIELD(&data_02152d34, s16 *, 0x32) = 0;
    M2C_FIELD(&data_02152d34, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02152d34, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_02152d34, s32 *, 0)    = 0;
    M2C_FIELD(&data_02152d34, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02152d34, s16 *, 0x30) = 0;
    M2C_FIELD(&data_02152d34, s16 *, 0x34) = 0;
    do {

    } while (func_02009f88(6, 1) == 0);
    func_02009fb0(6, &func_0200c6a4);
}
