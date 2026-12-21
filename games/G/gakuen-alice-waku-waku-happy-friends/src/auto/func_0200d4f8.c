/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007e78();                                /* extern */
M2C_UNK func_02009db0();                            /* extern */
extern s32 data_02152d84;

void func_0200d4f8(void) {
    if (data_02152d84 == 0) {
        return;
    }
    do {
        if (func_02007e78() == 0x80) {
            func_02009db0();
        }
    } while (data_02152d84 != 0);
}
