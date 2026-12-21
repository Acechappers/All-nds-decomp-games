/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_020421e8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02044880(M2C_UNK);                     /* extern */
extern u16 data_020e4878;
extern s32 data_020e487c;
extern M2C_UNK data_020e4880;
extern M2C_UNK func_0204494c;

void func_020449d4(void) {
    if (data_020e4878 != 0) {
        return;
    }
    data_020e4878 = 1;
    func_02044880(0);
    M2C_FIELD(&data_020e4880, s32 *, 0) = 0;
    M2C_FIELD(&data_020e4880, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_020421e8(8, &func_0204494c);
    _Z24EnableSpecificInterruptsj(8);
    data_020e487c = 0;
}
