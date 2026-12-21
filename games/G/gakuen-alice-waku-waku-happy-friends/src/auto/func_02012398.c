/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02012264();                                /* extern */
s32 func_02012380();                                /* extern */

s32 func_02012398(void) {
    if ((func_02012264() != 0) && (func_02012380() == 0)) {
        return 1;
    }
    return 0;
}
