#include "engine.h"
#include "m2c.h"

void func_020544b4(M2C_UNK);
void func_02054870(M2C_UNK);
void func_020644c0(M2C_UNK);
void func_020645ec(M2C_UNK);
void func_02064654(M2C_UNK);
void func_020646ac(void);

void func_02064314(s32 arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_020644c0(arg0);
            break;
        case 2:
            func_020645ec(arg0);
            break;
        case 3:
            func_02064654(arg0);
            break;
        case 4:
            func_020646ac();
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        return;
    }
    func_020544b4(M2C_FIELD(arg0, s32 *, 0xC));
    func_02054870(M2C_FIELD(arg0, s32 *, 0xC));
}
