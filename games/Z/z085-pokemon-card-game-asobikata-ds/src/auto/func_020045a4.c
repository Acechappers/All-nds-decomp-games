#include "engine.h"
#include "m2c.h"

M2C_UNK func_02068180(void);
void func_0206f4b4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020705a4(M2C_UNK);
void func_020706a8(M2C_UNK, M2C_UNK);

void func_020045a4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD((void *) func_02068180(), s32 *, 0x68);
    func_020706a8(temp_r4, (s32) (u16) arg1);
    func_020705a4(temp_r4);
    func_0206f4b4(M2C_FIELD(temp_r4, s32 *, 0x14), arg1, 0xA);
}
