/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Rng data_ov123_020df240;
extern u32 data_ov123_020df238[];

s32 func_ov123_0206b494(u8 *p, s32 *out);
s32 func_ov123_0206b428(u8 *p, u32 tbl, u16 v);

static inline u64 rnd(void) {
    data_ov123_020df240.x = data_ov123_020df240.mul * data_ov123_020df240.x + data_ov123_020df240.add;
    return data_ov123_020df240.x >> 32;
}

s32 func_ov123_0206b2e0(u8 *p) {
    u8 flags[2];
    s32 res;
    u16 val[2];
    s32 i;
    s32 k;

    val[0] = (rnd() << 16) >> 32;
    val[1] = (rnd() << 16) >> 32;
    if (func_ov123_0206b494(p, &res) != 0) {
        return res;
    }
    i        = 0;
    flags[0] = 1;
    flags[1] = 1;
    for (; i < 3; i++) {
        for (k = 0; k < 2; k++) {
            if (flags[k] != 0) {
                res = func_ov123_0206b428(p, data_ov123_020df238[k], val[k]);
                if (res != 0 && res != -1) {
                    goto end;
                }
                if (res == -1) {
                    flags[k] = 0;
                }
            }
        }
    }
end:
    if (res == -1) {
        res = 0;
    }
    return res;
}
