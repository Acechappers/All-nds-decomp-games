/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202f144(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202f180(M2C_UNK, M2C_UNK);
void func_0202f670(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0212db2e;
extern M2C_UNK data_0212dbec;

void func_020fcda0(s32 arg0) {
    u8 sp0[16];
    void *temp_r0;

    func_0202f144((s32) sp0, 1, 1, 0);
    temp_r0                         = (void *) func_0202f180((s32) sp0, (s32) &data_0212db2e);
    M2C_FIELD(temp_r0, s32 *, 0)    = (s32) (M2C_FIELD(&data_0212dbec, s16 *, 0) << 0xC);
    M2C_FIELD(temp_r0, s32 *, 4)    = (s32) (M2C_FIELD(&data_0212dbec, s16 *, 2) << 0xC);
    M2C_FIELD(temp_r0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, void **, 0x10)  = temp_r0;
    func_0202f670(arg0 + 0x30, (s32) temp_r0);
}
