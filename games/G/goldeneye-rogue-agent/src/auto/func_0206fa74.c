/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200c104(s32, void *, s32);            /* extern */
extern s16 data_020dbe68;
extern u16 data_020dbe6c;
extern M2C_UNK data_020dce80;

void func_0206fa74(s32 arg0, s32 arg1, s32 arg2) {
    data_020dbe68 = 0;
    if (arg1 != 0) {
        if ((s32) (data_020dbe6c + arg2) > 0x800) {
            data_020dbe6c = 0;
        }
        func_0200c104(arg1, (M2C_UNK *) ((s8 *) &data_020dce80 + data_020dbe6c), arg2);
        data_020dbe6c += arg2;
    }
    data_020dbe68 = 1;
}
