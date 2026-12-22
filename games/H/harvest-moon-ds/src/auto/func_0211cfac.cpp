#include "m2c.h"
extern "C" {
u8 *func_020f3630(void *);
s32 func_020aae40(s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211cfac(u8 *self) {
    u8 k = self[0x2CC];
    if (*(s32 *) (*(u8 **) (self + 0x1E0) + 0x364) != 0) {
        return 0;
    }
    if (*(s8 *) (func_020f3630(self) + 4) == 6 && k == 7 && func_020aae40(0x41) == 0) {
        func_0212fe94(*(u8 **) (self + 0x1E0) + 8, 0x41, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (*(s8 *) (func_020f3630(self) + 4) == 9 && k == 7 && func_020aae40(0x8D) == 0) {
        func_0212fe94(*(u8 **) (self + 0x1E0) + 8, 0x8D, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}
}
