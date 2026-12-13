/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct S5a {
    s64 a;
    u64 b;
    u16 c;
    u16 d;
} S5a;

extern u8 data_ov123_020e2058[];
extern u8 data_ov123_020e2064;
void MI_CpuCopy8(void *, void *, s32);

void func_ov123_020a5a9c(S5a *arg0) {
    MI_CpuCopy8(data_ov123_020e2058, arg0, 6);
    arg0->a = arg0->a & (s64) 0x7FFFFFFFFFF;
    MI_CpuCopy8(data_ov123_020e2058 + 5, &arg0->b, 6);
    arg0->b = arg0->b >> 3;
    arg0->b = arg0->b & (s64) 0x7FFFFFFFFFF;
    MI_CpuCopy8(data_ov123_020e2058 + 0xa, &arg0->c, 2);
    arg0->c = (s32) arg0->c >> 6;
    arg0->c = arg0->c & 0x3FF;
    MI_CpuCopy8(&data_ov123_020e2064, &arg0->d, 2);
}
