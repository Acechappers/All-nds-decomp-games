#include "m2c.h"
s32 func_0214064c(void) {
    u16 *p;
    if (*(u16 *) 0x027FFC10 == 0) {
        p = (u16 *) 0x027FF814;
    } else {
        p = (u16 *) 0x027FFC10 + 2;
    }
    return *p == 1 ? 1 : 0;
}
