/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02022294(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern s32 data_020deefc;
extern s32 data_020def08;
extern M2C_UNK func_0209481c;

void _ZN12CPowerManage4InitEv(s32 arg0) {
    data_020def08 = arg0;
    if (func_02022294(0xE, &func_0209481c, 0) != 0) {
        data_020deefc = 9;
    }
}
