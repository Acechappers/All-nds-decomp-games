/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200fae0();                            /* extern */
extern s32 data_020c0ff8;

void func_0200fa10(s32 arg0) {
    if (data_020c0ff8 != 0) {
        return;
    }
    data_020c0ff8 = 1;
    func_0200fae0(arg0);
}
