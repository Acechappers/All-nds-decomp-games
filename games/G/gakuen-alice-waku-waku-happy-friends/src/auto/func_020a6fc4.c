#include "engine.h"
#include "m2c.h"

void func_020a7688(M2C_UNK);
void func_020a7790(M2C_UNK);
void func_020a77bc(M2C_UNK);
void func_020a77f8(M2C_UNK);

void func_020a6fc4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x37C) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x37C) = arg1;
    if (arg1 != -1) {
        M2C_FIELD(arg0, s32 *, 0x384) = (s32) (arg1 + 0x32);
        M2C_FIELD(arg0, s32 *, 0x388) = (s32) M2C_FIELD(arg0, s32 *, 0x37C);
        func_020a7688(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x388) = arg1;
        M2C_FIELD(arg0, s32 *, 0x384) = arg1;
        func_020a7790(arg0);
    }
    func_020a77bc(arg0);
    func_020a77f8(arg0);
}
