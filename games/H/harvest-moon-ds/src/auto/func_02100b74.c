/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"
u32 func_02100b74(u32 a, u32 b) {
    u32 r, t;
    switch (a) {
        case 0:
            if (b == 0) {
                r = 0;
            } else {
                r = 1;
            }
            return r;
        case 1:
            if (b == 0) {
                return 0;
            }
            if (b == 0xFF) {
                return 1;
            }
            if (b % 10 == 0) {
                return 2;
            }
            if (b % 3 != 0) {
                return 4;
            }
            return 3;
        case 2:
            if (b == 0) {
                return 0;
            }
            if (b <= 0xFE) {
                return 1;
            }
            if (b == 0xFF) {
                return 2;
            }
            if (b <= 0x3E6) {
                return 3;
            }
            return 4;
        case 3:
            if (b == 0) {
                return 0;
            }
            if (b == 0xFFFF) {
                return 1;
            }
            if (b % 100 == 0) {
                return 2;
            }
            t = b % 20;
            if (t == 0) {
                return 3;
            }
            if (t == 10) {
                return 4;
            }
            return 5;
        default:
            return a;
    }
}
