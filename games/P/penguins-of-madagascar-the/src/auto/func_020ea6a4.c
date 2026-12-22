#include "m2c.h"

M2C_UNK func_020631ac(s32, void *);                 /* extern */
M2C_UNK func_020ea104();                            /* extern */
M2C_UNK func_020ea830(void *);                      /* extern */

void func_020ea6a4(void *arg0, void *arg1) {
    func_020ea104();
    func_020631ac(arg0 + 0x84, arg1);
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, u8 *, 0x98)  = (u8) M2C_FIELD(arg1, u8 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0x99)  = (u8) M2C_FIELD(arg1, u8 *, 0x15);
    M2C_FIELD(arg0, u8 *, 0x9A)  = (u8) M2C_FIELD(arg1, u8 *, 0x16);
    func_020ea830(arg0);
}
