/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_ov123_020d992c[];
extern u32 data_ov123_020d99ac[];

void func_ov123_02077e14(u32 *, const void *, s32);

static inline u32 FF(u32 a, u32 b, u32 c, u32 d, u32 *x, s32 k, u32 s) {
    a += (d ^ (b & (c ^ d))) + x[data_ov123_020d992c[k]] + data_ov123_020d99ac[k];
    return b + ((a << s) | (a >> (32 - s)));
}
static inline u32 GG(u32 a, u32 b, u32 c, u32 d, u32 *x, s32 k, u32 s) {
    a += (c ^ (d & (b ^ c))) + x[data_ov123_020d992c[k]] + data_ov123_020d99ac[k];
    return b + ((a << s) | (a >> (32 - s)));
}
static inline u32 HH(u32 a, u32 b, u32 c, u32 d, u32 *x, s32 k, u32 s) {
    a += (d ^ (b ^ c)) + x[data_ov123_020d992c[k]] + data_ov123_020d99ac[k];
    return b + ((a << s) | (a >> (32 - s)));
}
static inline u32 II(u32 a, u32 b, u32 c, u32 d, u32 *x, s32 k, u32 s) {
    a += (c ^ (b | ~d)) + x[data_ov123_020d992c[k]] + data_ov123_020d99ac[k];
    return b + ((a << s) | (a >> (32 - s)));
}

void func_ov123_020779c0(u32 *ctx, const void *block) {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 x[16];
    s32 i;
    s32 k;
    s32 j;

    a = ctx[0];
    b = ctx[1];
    c = ctx[2];
    d = ctx[3];
    func_ov123_02077e14(x, block, 0x40);
    k = 0;
    for (i = 0; i < 4; i++) {
        a = FF(a, b, c, d, x, k, 7);
        j = k + 1;
        d = FF(d, a, b, c, x, j, 12);
        j = k + 2;
        c = FF(c, d, a, b, x, j, 17);
        j = k + 3;
        b = FF(b, c, d, a, x, j, 22);
        k += 4;
    }
    for (i = 0; i < 4; i++) {
        a = GG(a, b, c, d, x, k, 5);
        j = k + 1;
        d = GG(d, a, b, c, x, j, 9);
        j = k + 2;
        c = GG(c, d, a, b, x, j, 14);
        j = k + 3;
        b = GG(b, c, d, a, x, j, 20);
        k += 4;
    }
    for (i = 0; i < 4; i++) {
        a = HH(a, b, c, d, x, k, 4);
        j = k + 1;
        d = HH(d, a, b, c, x, j, 11);
        j = k + 2;
        c = HH(c, d, a, b, x, j, 16);
        j = k + 3;
        b = HH(b, c, d, a, x, j, 23);
        k += 4;
    }
    for (i = 0; i < 4; i++) {
        a = II(a, b, c, d, x, k, 6);
        j = k + 1;
        d = II(d, a, b, c, x, j, 10);
        j = k + 2;
        c = II(c, d, a, b, x, j, 15);
        j = k + 3;
        b = II(b, c, d, a, x, j, 21);
        k += 4;
    }
    ctx[0] += a;
    ctx[1] += b;
    ctx[2] += c;
    ctx[3] += d;
}
