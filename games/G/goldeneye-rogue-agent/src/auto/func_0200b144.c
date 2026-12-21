/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02008968(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0200afe0(M2C_UNK);                     /* extern */
extern u16 data_020bf3c4;
extern s32 data_020bf3c8;
extern M2C_UNK data_020bf3cc;
extern M2C_UNK func_0200b0bc;

void func_0200b144(void) {
    if (data_020bf3c4 != 0) {
        return;
    }
    data_020bf3c4 = 1;
    func_0200afe0(0);
    M2C_FIELD(&data_020bf3cc, s32 *, 0) = 0;
    M2C_FIELD(&data_020bf3cc, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02008968(8, &func_0200b0bc);
    _Z24EnableSpecificInterruptsj(8);
    data_020bf3c8 = 0;
}
