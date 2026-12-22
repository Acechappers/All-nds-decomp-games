#include "m2c.h"
u16 *func_0213e5e0(void);
u16 *func_0213e4e8(void);
u16 *func_0213e494(void);
u16 *func_0213e440(void);
u16 *func_0213e664(void);
u16 *func_0213e56c(void);
u16 *func_0213e4c8(void);
u16 *func_0213e474(void);
void func_02140988(void *, s32);
void func_020a0e70(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_0213e5e0();
        } else if (n == 2) {
            p = func_0213e4e8();
        } else if (n == 1) {
            p = func_0213e494();
        } else if (n == 0) {
            p = func_0213e440();
        }
    } else {
        if (n == 3) {
            p = func_0213e664();
        } else if (n == 2) {
            p = func_0213e56c();
        } else if (n == 1) {
            p = func_0213e4c8();
        } else if (n == 0) {
            p = func_0213e474();
        }
    }
    func_02140988(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
