#include "m2c.h"

M2C_UNK func_02019f7c(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 data_021575cc;
extern M2C_UNK data_021575d0;
extern M2C_UNK func_02022430;
extern M2C_UNK func_020224a0;

void func_020229d0(void *arg0) {
    if (data_021575cc == 0) {
        func_02019f7c(&data_021575d0, 0);
        data_021575cc = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)        = &func_020224a0;
    M2C_FIELD(arg0, void **, 0xC)         = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14)     = &func_02022430;
    M2C_FIELD(arg0, void **, 0x18)        = arg0;
    M2C_FIELD(arg0, volatile s32 *, 0x44) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x48) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x24) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, volatile s32 *, 0x24) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x24) & ~2);
}
