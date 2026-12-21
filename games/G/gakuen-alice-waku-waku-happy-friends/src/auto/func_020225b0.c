#include "m2c.h"

M2C_UNK func_02019db8(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02021af0(s32);                         /* extern */
extern M2C_UNK data_021575d0;

void func_020225b0(void *arg0) {
    func_02021af0(M2C_FIELD(arg0, s32 *, 0x40));
    func_02019db8(&data_021575d0, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
