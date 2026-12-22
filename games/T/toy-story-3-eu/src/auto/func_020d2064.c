#include "engine.h"
#include "m2c.h"

void func_020d0c44(M2C_UNK, M2C_UNK);

extern s32 data_021b1fa8;

void func_020d2064(s32 arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 1)) {
        return;
    }
    func_020d0c44(data_021b1fa8, arg0);
}
