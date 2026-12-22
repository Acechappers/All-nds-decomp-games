#include "m2c.h"

M2C_UNK func_0212cb10();                            /* extern */
M2C_UNK func_021510a8(M2C_UNK *);                   /* extern */
M2C_UNK func_021511e8(M2C_UNK *);                   /* extern */
extern s32 data_021add28;
extern M2C_UNK data_021bd730;
extern M2C_UNK data_021be0b4;

void func_02131348(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_021510a8(&data_021be0b4);
    }
    if (arg2 != 0) {
        func_021510a8(&data_021bd730);
    }
    func_0212cb10();
    if (arg1 != 0) {
        func_021511e8(&data_021be0b4);
    }
    if (data_021add28 & 0x20) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    func_021511e8(&data_021bd730);
}
