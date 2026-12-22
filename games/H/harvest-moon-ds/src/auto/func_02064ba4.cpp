/* compiler: 2.0/base */
#include "m2c.h"

extern "C" {

M2C_UNK func_02024618(...); /* extern */
M2C_UNK func_02052848(...); /* extern */
s32 func_020c9f74(...);

void func_02064ba4(s8 *arg0) {
    func_02024618(0x33, 0x06601000, 4, 0);
    func_02052848(arg0, arg0 + 0x3C, 0x35, 0, 0x32, 0x50, 2, 1);
    func_02052848(arg0 + 0xC, arg0 + 0x6C, 0x35, 0, 0x32, 0x98, 2, 1);
    func_02052848(arg0 + 0x18, arg0 + 0x9C, 0x35, 0, 0x66, 0x98, 2, 1);
    func_02052848(arg0 + 0x24, arg0 + 0xCC, 0x35, 0, 0x9A, 0x98, 2, 1);
    func_02052848(arg0 + 0x30, arg0 + 0xFC, 0x35, 0, 0xCE, 0x98, 2, 1);
    func_02052848(arg0 + 0x12C, arg0 + 0x138, 0x37, 0, 0xB8, 0x40, 2, 1);
    func_02052848(arg0 + 0x168, arg0 + 0x174, 0x39, 2, 0x32, 0x98, 0, 1);
    M2C_FIELD(arg0, s8 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A6) = 0x14;
    M2C_FIELD(arg0, s8 *, 0x1A7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AD) = 1;
    M2C_FIELD(arg0, s8 *, 0x1AE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B1) = 0;
    s8 used[0x34]                = {0};
    s8 i;
    for (i = 0; i < 5; i++) {
        s8 r = func_020c9f74(0x33);
        if (used[r] == 1) {
            do {
                r++;
                if (r == 0x34) {
                    r = 0;
                }
            } while (used[r] != 0);
        }
        used[r]                          = 1;
        M2C_FIELD(arg0 + i, s8 *, 0x1A8) = r;
    }
}
}
