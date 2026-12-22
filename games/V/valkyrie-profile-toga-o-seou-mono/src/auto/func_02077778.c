#include "m2c.h"

s32 func_02077778(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u8 temp_r0;
    u8 temp_r1;

    var_r2 = arg2;
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xA);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            var_r2 = 0x06800000;
            break;
        case 1:                                         /* switch 1 */
            var_r2 = 0x06820000;
            break;
        case 2:                                         /* switch 1 */
            var_r2 = 0x06840000;
            break;
        case 3:                                         /* switch 1 */
            var_r2 = 0x06860000;
            break;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xB);
    switch ((s32) temp_r0) {                        /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            break;
        case 4:                                         /* switch 2 */
            var_r2 += 0x8000;
            break;
        case 12:                                        /* switch 2 */
            var_r2 += 0x18000;
            break;
        case 8:                                         /* switch 2 */
            var_r2 += 0x10000;
            break;
    }
    return var_r2;
}
