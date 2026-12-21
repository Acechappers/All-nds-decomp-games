/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02021a60();                                /* extern */

u16 func_02021ff4(void) {
    if (func_02021a60() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x027FFCFA;
}
