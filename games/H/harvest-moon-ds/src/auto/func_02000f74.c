#include "m2c.h"
void *func_02000f74(u32 *arg0, u32 arg1) {
    u32 r;
    if (*arg0 < arg1) {
        return NULL;
    }
    r     = *arg0 - arg1;
    *arg0 = r;
    arg0 += 3;
    *(u32 *) ((s8 *) arg0 + r) = arg1;
    return (s8 *) arg0 + r;
}
