#include "engine.h"
#include "m2c.h"

void func_0205d6dc(M2C_UNK, M2C_UNK);

void func_0204d15c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0)                               = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x120) = 1;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0)                               = 2;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x120) = 1;
            func_0205d6dc((s32) M2C_FIELD(arg0, void **, 0x1C), 2);
            return;
        default:
            M2C_FIELD(arg0, s32 *, 0)                               = 4;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x120) = 1;
            return;
    }
}
