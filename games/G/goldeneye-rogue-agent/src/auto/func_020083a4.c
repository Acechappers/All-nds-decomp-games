/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_02005488();                                /* extern */
extern M2C_UNK data_020b545c;
extern s32 data_020bef64;
extern s32 data_020bef68;

void func_020083a4(void) {
    s32 temp_r0;

    temp_r0       = func_02005488();
    data_020bef68 = temp_r0;
    data_020bef64 = *((u16 *) ((s8 *) &data_020b545c + ((temp_r0 >> 4) * 2))) << 0xC;
}
