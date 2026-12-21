#include "engine.h"
#include "m2c.h"

void func_0202fc28(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202ff98(M2C_UNK);
M2C_UNK func_0203528c(void);
void func_0203b6a0(M2C_UNK);
M2C_UNK func_0203ba00(void);
void func_0203ba28(M2C_UNK);

void func_02030238(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x38) != 0) {
        func_0203b6a0(0);
        func_0202fc28(arg0, arg1, func_0203ba00());
    }
    if (M2C_FIELD(arg1, u8 *, 0x39) != 0) {
        func_0203b6a0(1);
        func_0202fc28(arg0, arg1, func_0203ba00());
    }
    if (M2C_FIELD(arg1, u8 *, 0x36) != 0) {
        func_0203b6a0(2);
        func_0202fc28(arg0, arg1, func_0203ba00());
    }
    if (M2C_FIELD(arg1, u8 *, 0x37) != 0) {
        func_0203b6a0(3);
        func_0202fc28(arg0, arg1, func_0203ba00());
    }
    if (M2C_FIELD((void *) func_0203528c(), s32 *, 0xC) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x33) != 0) {
        M2C_FIELD(arg1, s32 *, 0x54) = 0;
        func_0203ba28(0);
        func_0202fc28(arg0, arg1, func_0203ba00());
    } else if (M2C_FIELD(arg1, u8 *, 0x34) != 0) {
        M2C_FIELD(arg1, s32 *, 0x54) = 1;
        func_0203ba28(2);
        func_0202fc28(arg0, arg1, func_0203ba00());
    } else {
        M2C_FIELD(arg1, s32 *, 0x54) = 2;
        func_0203ba28(1);
        func_0202fc28(arg0, arg1, func_0203ba00());
    }
    func_0202ff98(arg1);
}
