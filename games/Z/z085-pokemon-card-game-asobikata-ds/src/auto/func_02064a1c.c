#include "engine.h"
#include "m2c.h"

void func_020544b4(M2C_UNK);
void func_02054870(M2C_UNK);
void func_02064ab0(M2C_UNK);
void func_02064c08(M2C_UNK);
void func_02064c68(M2C_UNK);
void func_02064ca8(M2C_UNK);
void func_02064e6c(M2C_UNK);

void func_02064a1c(s32 arg0) {
    u32 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_02064ab0(arg0);
            break;
        case 2:
            func_02064c08(arg0);
            break;
        case 3:
            func_02064c68(arg0);
            break;
        case 4:
            func_02064ca8(arg0);
            break;
        case 5:
            func_02064e6c(arg0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        func_020544b4(M2C_FIELD(arg0, s32 *, 0x10));
        func_02054870(M2C_FIELD(arg0, s32 *, 0x10));
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
}
