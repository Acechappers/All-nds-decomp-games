#include "m2c.h"
s32 func_020a06a4(u8 *s) {
    *(u16 *) (s + 0x7110) += 1;
    switch (*(u16 *) (s + 0x7110)) {
        case 1:
            s[0x7112] = 1;
            break;
        case 2:
            s[0x7112] = 1;
            break;
        case 3:
            s[0x7112] = 1;
            break;
        case 4:
            s[0x7112] = 1;
            break;
        case 5:
            s[0x7112] = 1;
            break;
        case 6:
            s[0x7112] = 1;
            break;
        case 7:
            return 0;
    }
    return 1;
}
