/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_0205cfbc(s32);                             /* extern */
extern M2C_UNK data_020bc310;

void func_02070f4c(void) {
    if (M2C_FIELD(&data_020bc310, u8 *, 3) == 0) {
        func_0202e2b4(6, 0x17, func_0205cfbc(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205cfbc(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205cfbc(0xF3D3A51A));
}
