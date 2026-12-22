/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov009_02054f84;

void func_ov009_0204dc10(void) {
    M2C_UNK (*temp_r1)();

    temp_r1 = M2C_FIELD(data_ov009_02054f84, M2C_UNK(**)(), 0x0);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1();
}
