#include "engine.h"
#include "m2c.h"

M2C_UNK func_02068180(void);
void func_0206c6d0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020c5d60(M2C_UNK, M2C_UNK);

void func_02000f88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp0[256];

    func_020c5d60((s32) sp0, arg2);
    func_0206c6d0(M2C_FIELD((void *) func_02068180(), s32 *, 0x64), (s32) sp0, arg3, (s32) (u16) arg1);
}
