/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203fe20();                                /* extern */
extern s32 data_020e44d0;
extern s32 data_020e44d4;

void func_020412a4(void) {
    s32 temp_r0;

    temp_r0       = func_0203fe20();
    data_020e44d4 = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_020e44d0 = 0x06894000;
            return;
        case 0x20:
            data_020e44d0 = 0x06890000;
            return;
    }
}
