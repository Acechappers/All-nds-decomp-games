/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020bf044(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x68696465:
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
            return;
        case 0x496E6974:
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
            return;
    }
}
