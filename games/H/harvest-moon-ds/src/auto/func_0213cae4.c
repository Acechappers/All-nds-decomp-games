/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_02139dd8(s8 *, s32, s32);
s32 func_0213cae4(s8 *s, s32 a, s32 b) {
    if (*(s32 *) (s + 0x11C) == 0 && func_02139dd8(s, a, b) == 0) {
        return 0;
    }
    *(s32 *) (s + 0x11C) += 1;
    return 1;
}
