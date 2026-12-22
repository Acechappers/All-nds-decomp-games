#include "m2c.h"
s32 func_0209e924(u8 *s) {
    *(u16 *) (s + 0x9514) += 1;
    switch (*(u16 *) (s + 0x9514)) {
        case 1:
            s[0x9516] = 1;
            break;
        case 2:
            s[0x9516] = 1;
            break;
        case 3:
            s[0x9516] = 1;
            break;
        case 4:
            s[0x9516] = 1;
            break;
        case 5:
            return 0;
    }
    return 1;
}
