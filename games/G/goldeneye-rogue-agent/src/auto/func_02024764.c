/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

extern void **data_020c2b40;

void func_02024764(void) {
    if (data_020c2b40 == NULL) {
        return;
    }
    do {
        if (data_020c2b40 != NULL) {
            M2C_FIELD(*data_020c2b40, M2C_UNK(**)(), 4)(data_020c2b40);
        }
    } while (data_020c2b40 != NULL);
}
