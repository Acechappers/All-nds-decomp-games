#include "m2c.h"
typedef struct {
    s32 a, b;
} S8;
typedef struct {
    s32 w[8];
} S32;
typedef struct {
    s32 w[7];
} S28;
extern void func_020215bc(s32, s32);
extern void func_020215f8(s32, s32);
extern void func_02021f3c(s32, s32, S8 *);
extern void func_02022898(s32, s32, S32 *);
extern void func_02022a34(s32, s32, S28 *);
extern void func_02022c74(s32, s32);
void func_02021280(s32 arg0, u32 arg1, u8 *arg2) {
    S32 sp24;
    S28 sp8;
    S8 sp0;
    s32 p;
    switch (arg1) {
        case 1:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_020215f8(p, arg0);
            return;
        case 2:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp0 = *(S8 *) (arg2 + 0xC);
            func_02021f3c(p, arg0, &sp0);
            return;
        case 3:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp24 = *(S32 *) (arg2 + 0xC);
            func_02022898(p, arg0, &sp24);
            return;
        case 4:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp8 = *(S28 *) (arg2 + 0xC);
            func_02022a34(p, arg0, &sp8);
            return;
        case 5:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_02022c74(p, arg0);
            return;
        default:
        case 0:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_020215bc(p, arg0);
            return;
    }
}
