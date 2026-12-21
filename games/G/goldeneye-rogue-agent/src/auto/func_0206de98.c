/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02094424();                                /* extern */
extern u16 data_020db77c;

s32 func_0206de98(void) {
    if (data_020db77c == 0) {
        return 0;
    }
    return func_02094424();
}
