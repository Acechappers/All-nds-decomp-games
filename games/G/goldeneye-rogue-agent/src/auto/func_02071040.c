/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202e19c();                            /* extern */
M2C_UNK func_0202e4b4(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_0202f064(M2C_UNK);                     /* extern */
s32 func_0205cfbc(s32);                             /* extern */
M2C_UNK func_020715b0(M2C_UNK);                     /* extern */
extern s32 data_020dedd8;

void func_02071040(void) {
    if (data_020dedd8 == 0) {
        return;
    }
    func_020715b0(2);
    func_0202e4b4(2, 0xC, func_0205cfbc(0xE8787DFB));
    func_0202e19c();
    func_0202f064(0);
    *(s32 *) 0x04000540 = 2;
}
