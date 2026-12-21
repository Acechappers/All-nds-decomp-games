/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_0207a114(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0207bad0(M2C_UNK);                     /* extern */
extern u16 data_020c5a20;
extern s32 data_020c5a24;
extern M2C_UNK data_020c5a28;
extern M2C_UNK func_0207baec;

void func_0207bb74(void) {
    if (data_020c5a20 != 0) {
        return;
    }
    data_020c5a20 = 1;
    func_0207bad0(0);
    M2C_FIELD(&data_020c5a28, s32 *, 0) = 0;
    M2C_FIELD(&data_020c5a28, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0207a114(8, &func_0207baec);
    _Z24EnableSpecificInterruptsj(8);
    data_020c5a24 = 0;
}
