/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern void **data_020d0950;

void func_02050e64(void) {
    if (data_020d0950 == NULL) {
        return;
    }
    if (data_020d0950 != NULL) {
        M2C_FIELD(*data_020d0950, M2C_UNK(**)(), 4)(data_020d0950);
    }
    data_020d0950 = NULL;
}
