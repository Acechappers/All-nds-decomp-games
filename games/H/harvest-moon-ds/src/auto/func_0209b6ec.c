#include "m2c.h"
extern void func_0212ea20(void *, s32, s32);
s32 func_0209b6ec(u8 *s) {
    *(u16 *) (s + 0xd5a4) += 1;
    switch (*(u16 *) (s + 0xd5a4)) {
        case 1:
            s[0xd5a6] = 1;
            break;
        case 2:
            s[0xd5a6] = 1;
            break;
        case 3:
            s[0xd5a6] = 1;
            break;
        case 4:
            func_0212ea20(s + 0x40, 1, 0);
            *(s32 *) (s + 0x30) = 0xE900;
            *(s32 *) (s + 0x34) = 0x1100;
            s[0xd5a6]           = 1;
            break;
        case 5:
            return 0;
    }
    return 1;
}
