/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001ae0();                                /* extern */
extern s32 data_02150ce8;
extern s32 data_02150cec;

void func_02004138(void) {
    s32 temp_r0;

    temp_r0       = func_02001ae0();
    data_02150cec = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            return;
        case 0x40:
            data_02150ce8 = 0x06894000;
            return;
        case 0x20:
            data_02150ce8 = 0x06890000;
            return;
    }
}
