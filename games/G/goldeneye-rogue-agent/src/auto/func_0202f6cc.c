/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c070(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0203d000(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
M2C_UNK func_0203d204(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 data_020c3a14;
extern s32 data_020c3a1c;
extern s32 data_020c3a20;
extern s32 data_020c3a34;

void func_0202f6cc(void) {
    func_0200c070(data_020c3a14, 0, data_020c3a20);
    func_0200c070(data_020c3a34, 0, data_020c3a1c);
    func_0203d204(0x40000, 0x20000, data_020c3a14, data_020c3a20, 1);
    func_0203d000(0x18000, data_020c3a34, data_020c3a1c, 1);
}
