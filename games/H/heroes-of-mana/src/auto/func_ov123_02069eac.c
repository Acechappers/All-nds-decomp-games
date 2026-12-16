/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_0206a03c(s32, s32, s32, s32, s32, void *, void *, void *, Ov123Pair);
void func_ov123_0206a4bc(void);
void func_ov123_0206a460(void);
void func_ov123_0206a074(void);

// clang-format off
static inline u32 MATH_CountLeadingZerosInline(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on

void func_ov123_02069eac(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 i;
    s32 j;
    const Ov123Entry *e;
    Ov123Pair p;
    i   = (a2 >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(a2);
    j   = (a3 >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(a3);
    e   = &data_ov123_020d4eb0[j][i];
    p.x = e->x;
    p.y = e->y;
    func_ov123_0206a03c(a0, a1, a2, a3, a4, &func_ov123_0206a4bc, &func_ov123_0206a460, &func_ov123_0206a074, p);
}
