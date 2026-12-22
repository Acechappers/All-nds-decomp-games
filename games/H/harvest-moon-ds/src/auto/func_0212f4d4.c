#include "m2c.h"
void func_0212f4d4(u16 *s, s32 a, s32 b) {
    u16 *p; // P
    s32 i; // P
    s32 j; // P
    s32 n; // P
    u16 v; // P
    s32 m; // P
    v = a + (b << 12);
    p = s + 2;
    n = (u32) (p[0] << 15) >> 16;
    p += n;
    for (i = 0; i < n; i++) {
        m = *p;
        for (j = 0; j < m; j++) {
            p += 3;
            *p += v;
        }
        p++;
    }
}
