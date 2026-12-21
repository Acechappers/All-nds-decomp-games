#include "engine.h"
#include "m2c.h"

void func_0204926c(M2C_UNK);
void func_02049514(M2C_UNK);
void func_0204965c(M2C_UNK);
void func_02049b80(M2C_UNK);
void func_02049e34(M2C_UNK);
void func_02049e80(M2C_UNK);

void func_020491f0(s32 arg0) {
    u32 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_0204926c(arg0);
            break;
        case 2:
            func_02049514(arg0);
            break;
        case 3:
            func_0204965c(arg0);
            break;
        case 4:
            func_02049b80(arg0);
            break;
        case 5:
            func_02049e34(arg0);
            break;
        case 6:
            func_02049e80(arg0);
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
}
