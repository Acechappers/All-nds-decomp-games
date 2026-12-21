/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f684();                            /* extern */
M2C_UNK func_0206f9a0();                            /* extern */
s32 func_02093310(M2C_UNK);                         /* extern */
M2C_UNK func_0209334c();                            /* extern */
M2C_UNK func_020933a4();                            /* extern */
M2C_UNK func_0209377c();                            /* extern */
s32 func_0209421c();                                /* extern */
extern s16 data_020db77c;
extern s16 data_020db780;

s32 func_0206d768(void) {
    data_020db77c = 0;
    if (func_0209421c() != 0) {
        func_020933a4();
        if (func_02093310(1) == 0) {
            func_0209377c();
            func_02093310(1);
        }
        func_0209334c();
        func_02093310(0);
    }
    func_0202f684();
    func_0206f9a0();
    data_020db780 = 0;
    return 1;
}
