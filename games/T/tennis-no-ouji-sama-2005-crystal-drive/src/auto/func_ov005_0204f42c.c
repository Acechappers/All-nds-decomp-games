/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov005_020c9740;

void func_ov005_0204f42c(void) {
    M2C_UNK (*temp_r1)();

    temp_r1 = M2C_FIELD(data_ov005_020c9740, M2C_UNK(**)(), 0x0);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1();
}
