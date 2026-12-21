#include "m2c.h"

M2C_UNK func_02008870(s32, s32, M2C_UNK);           /* extern */
s32 *func_0202776c(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02158610;

void func_02027fb4(void *arg0) {
    func_02008870(*func_0202776c(&data_02158610, M2C_FIELD(arg0, s32 *, 0x14)),
                  M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, s32 *, 0x18) << 5), 0x20);
}
