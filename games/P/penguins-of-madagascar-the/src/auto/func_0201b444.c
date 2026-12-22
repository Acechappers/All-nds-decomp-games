#include "m2c.h"

M2C_UNK func_02020040();                            /* extern */
M2C_UNK func_02025204();                            /* extern */
M2C_UNK func_020428c8();                            /* extern */

void func_0201b444(void *arg0) {
    func_020428c8();
    M2C_FIELD((void *) 0x04000540, s32 *, 0) = (s32) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0) * 2) | 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC)  = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10) = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC6);
    func_02025204();
    func_02020040();
}
