#include "m2c.h"

M2C_UNK func_02038104(s32, s32, u8);                /* extern */
s32 func_0203819c(s32);                             /* extern */
M2C_UNK func_0203b504(void *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_0203b5ac(void *arg0, void *arg1, s32 arg2) {
    func_02038104(arg2, M2C_FIELD(arg1, s32 *, 0x88), M2C_FIELD(arg1, u8 *, 0x30));
    func_0203b504(arg0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x84), M2C_FIELD(arg1, s32 *, 0x20),
                  M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg1, s32 *, 0x2C),
                  (s32) M2C_FIELD(arg1, u8 *, 0x30), arg2);
    M2C_FIELD(arg1, s32 *, 0x88) = func_0203819c(arg2);
}
