#include "engine.h"
#include "m2c.h"

M2C_UNK func_0201dbc4(M2C_UNK);
void func_020b9bdc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201dfec(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD((void *) func_0201dbc4(arg0), void **, 0x10);
    func_020b9bdc(M2C_FIELD(temp_r0, s32 *, 0x20), (s32) (u8) arg2,
                  M2C_FIELD(temp_r0, u16 *, 0xC) * M2C_FIELD(temp_r0, u16 *, 0xE) * 2);
}
