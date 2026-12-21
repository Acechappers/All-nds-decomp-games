#include "engine.h"
#include "m2c.h"

void func_0202a130(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020e130c;

void func_020354b8(s32 arg0) {
    if (M2C_FIELD(&data_020e130c, s32 *, 0x51C) == 0) {
        return;
    }
    func_0202a130(M2C_FIELD(&data_020e130c, s32 *, 0x51C), arg0);
}
