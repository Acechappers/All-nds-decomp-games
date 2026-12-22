/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"
extern void func_0202ffa8(void *, s32, s32, void *, s32, s32, s32);
extern void func_02030780(void *, s32, s32, ...);
extern void func_0203086c(void *);
extern s32 func_02034770(s32);
extern s32 func_020a82ec(s32);
extern s16 func_020a84f0(s32);
extern s32 func_020b28d8(s16 *);
extern char data_0218442c[];
extern char data_02184430[];
typedef struct E {
    u8 p[0x1C];
} E;
typedef struct A {
    u8 p0[0x20C];
    s32 base;
    u8 p1[0x3000 - 0x210];
} A;
void func_02034644(s8 *a, s32 x) {
    s32 end, i, n;
    i                     = func_02034770(*(s32 *) (a + 0xBAB0));
    end                   = i + *(s32 *) (a + 0xBAA4);
    *(s32 *) (a + 0xA0F0) = 0;
    for (n = 0; i < end; i++, n += 2) {
        if (func_020a82ec(i) != 0) {
            s16 id   = func_020a84f0(i);
            s32 *cnt = (s32 *) (a + 0x320C);
            E *e     = &((E *) (a + 0x2B60))[((s32 *) (a + 0x3000))[0x20C / 4]];
            *cnt     = *cnt + 1;
            func_0202ffa8(a, x * 8 + 0x28, n * 8 + 8, e, id, 0, 1);
            func_02030780(a, x + 2, n, data_0218442c, func_020b28d8(&id));
        } else {
            func_02030780(a, x, n, data_02184430);
        }
    }
    func_0203086c(a);
}
