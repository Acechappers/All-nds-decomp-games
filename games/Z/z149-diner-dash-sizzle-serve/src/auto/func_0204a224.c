/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02044ba4();                                /* extern */
M2C_UNK func_02046a54();                            /* extern */
extern s32 data_020e6584;

void func_0204a224(void) {
    if (data_020e6584 == 0) {
        return;
    }
    do {
        if (func_02044ba4() == 0x12) {
            func_02046a54();
        }
    } while (data_020e6584 != 0);
}
