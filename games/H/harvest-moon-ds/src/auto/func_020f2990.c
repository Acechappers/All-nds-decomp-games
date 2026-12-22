#include "m2c.h"
s32 func_020f2990(s8 *a) {
    u8 k = *(u8 *) (a + 0x88);
    u8 m;
    if (k <= 0x2C) {
        m = *(u8 *) (a + 0x89);
        if (m <= 0x19) {
            return 0x13F;
        }
        if (m <= 0x32) {
            return 0x140;
        }
        return 0x141;
    }
    if (k <= 0x30) {
        switch (k) {
            case 0x2D:
                return 0x15;
            case 0x30:
                return 0x18A;
            case 0x2E:
                return 0x11;
            case 0x2F:
                return 0x13;
        }
    } else if (k <= 0x33) {
        switch (k) {
            case 0x31:
                return 0x3B;
            case 0x32:
                return 0x17;
            case 0x33:
                return 0x14;
        }
    } else {
        switch (k) {
            case 0x34:
                return 0x13C;
            case 0x35:
                return 0x139;
            case 0x36:
                return 0x13E;
            case 0x37:
                return 0x13D;
            case 0x38:
                return 0x13A;
            case 0x39:
                return 0x13B;
        }
    }
    return -1;
}
