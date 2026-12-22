#include "m2c.h"
extern u32 data_022c8df8;
void func_021458c8(void *);
void func_02145874(void *, s32, s32);
s32 func_02145c88(s32 mode, void *p, s32 force, s32 b) {
    switch (mode) {
        case 1:
            if (force == 0 && *(volatile u32 *) 0x027FFC3C - data_022c8df8 <= 7) {
                return 0;
            }
            if (p != NULL) {
                if (b != 0) {
                    func_021458c8(p);
                } else {
                    func_02145874(p, 0, 0);
                }
            }
            *(volatile u16 *) 0x04000304 |= 1;
            break;
        case 0:
            *(volatile u16 *) 0x04000304 &= ~1;
            data_022c8df8 = *(volatile u32 *) 0x027FFC3C;
            if (p != NULL) {
                if (b != 0) {
                    func_021458c8(p);
                } else {
                    func_02145874(p, 0, 0);
                }
            }
            break;
    }
    return 1;
}
