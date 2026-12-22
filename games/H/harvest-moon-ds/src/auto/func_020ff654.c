#include "engine.h"
#include "m2c.h"

void func_02004b0c(M2C_UNK, M2C_UNK);
s32 func_020f3630(void *);
void func_020f3650(void *);
void func_020f365c(void *);
void func_020f3b20(s32, s32, s32);
void func_020f3c38(s32, s32);

void func_020ff654(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x70) = (s8) arg1;
    if ((u8) arg1 == 6) {
        func_020f3650((void *) arg0);
        func_020f3c38(arg0, 1);
        func_020f3b20(arg0, 0, (s32) M2C_FIELD((void *) func_020f3630((void *) arg0), s8 *, 5));
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
        func_02004b0c(arg0 + 0x10, 0);
    } else if ((u8) arg1 == 1) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 3;
        func_020f365c((void *) arg0);
    }
}
