/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02042138(void *, M2C_UNK);             /* extern */
M2C_UNK func_0212d678(void *, M2C_UNK *, void *, s32, s32, s32); /* extern */
M2C_UNK func_0212d968(void *);                      /* extern */
M2C_UNK func_0212df38(void *);                      /* extern */
extern M2C_UNK func_01ffa7ec;

void func_0204a128(void *arg0, s32 arg1) {
    func_0212d678(arg0, &func_01ffa7ec, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02042138(arg0 + 0x4E0, 0);
    func_0212df38(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_0212d968(arg0);
}
