/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020bdaa0(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x456E645F:
            M2C_FIELD(arg0, s8 *, 4) = 1;
            return;
        case 0x436E7457:
            M2C_FIELD(arg0, s32 *, 0x18) = 1;
            return;
    }
}
