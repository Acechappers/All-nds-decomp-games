#include "m2c.h"

void func_02022490(s32);
void func_020224f4(void);
s32 func_0204d970(void *, void *, u16, void *, u16, s32);
extern void func_020228c0(void);
extern u8 data_020d1820[];
extern u8 data_020d4c60[];
extern u8 data_020d4c00[];

s32 func_0202282c(void) {
    s32 r;
    s32 v;

    v = *(s32 *) (data_020d1820 + 0x28);
    if (!(v != 4 && v != 6 && v != 5)) {
        r = 1;
    } else {
        func_02022490(4);
        if (func_0204d970((void *) func_020228c0, data_020d4c60, (u16) * (s32 *) (data_020d1820 + 0x10), data_020d4c00,
                          (u16) * (s32 *) (data_020d1820 + 0x34), 1) == 2) {
            r = 1;
        } else {
            func_020224f4();
            r = 0;
        }
    }
    return r;
}
