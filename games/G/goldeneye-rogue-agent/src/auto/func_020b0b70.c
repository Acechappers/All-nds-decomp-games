/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_02039150();                            /* extern */
M2C_UNK func_020b0c20();                            /* extern */
extern s32 data_020e24a8;

void func_020b0b70(s32 arg0) {
    if (data_020e24a8 == 0) {
        return;
    }
    do {
        func_020b0c20();
        if (arg0 != 0) {
            VBlankIntrWait();
            func_02039150();
        }
    } while (data_020e24a8 != 0);
}
