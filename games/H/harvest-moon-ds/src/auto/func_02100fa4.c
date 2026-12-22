#include "m2c.h"
s32 func_02100fa4(u32 type, u32 v) {
    switch (type) {
        case 0:
            return v;
        case 1:
            if (v == 0) {
                return 0;
            }
            if (v <= 100) {
                u32 q = v / 10;
                u32 m = v % 10;
                s32 r;
                if (m == 3) {
                    r = 2;
                } else if (m == 5) {
                    r = 3;
                } else if (m == 0) {
                    r = 0;
                } else {
                    r = 5;
                }
                return r + q * 4;
            }
            if (v <= 200) {
                if (v % 10 == 0) {
                    return 0x2A;
                }
                if (v % 3 == 0) {
                    return 0x2B;
                }
                return 0x2C;
            }
            if (v == 0xFF) {
                return 1;
            }
            if (v % 10 == 0) {
                return 0x2D;
            }
            if (v % 3 == 0) {
                return 0x2E;
            }
            return 0x2F;
        case 2:
            if (v == 0) {
                return 0;
            }
            if (v <= 0xFE) {
                if (v % 10 == 0) {
                    return 10;
                }
                return v % 10;
            }
            if (v == 0xFF) {
                return 11;
            }
            if (v <= 0x3E6) {
                u32 m = v % 10;
                if (m == 0) {
                    m = 10;
                }
                return m + 11;
            }
            return 0x16;
        case 3:
            if (v == 0) {
                return 0;
            }
            if (v == 0xFFFF) {
                return 1;
            }
            {
                u32 m = v % 100;
                if (m == 10) {
                    return 2;
                }
                if (m == 20) {
                    return 3;
                }
                if (m == 30) {
                    return 4;
                }
                if (m == 40) {
                    return 5;
                }
                if (m == 50) {
                    return 6;
                }
                if (m == 60) {
                    return 7;
                }
                if (m == 70) {
                    return 8;
                }
                if (m == 80) {
                    return 9;
                }
                if (m == 90) {
                    return 10;
                }
                return 11;
            }
    }
}
