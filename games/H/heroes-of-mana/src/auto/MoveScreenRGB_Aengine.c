/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
} Col;
typedef struct {
    u32 mode : 2;
    u32 lo : 5;
    u32 mid : 5;
    u32 cur : 12;
    u32 rest : 8;
} WA;
typedef struct {
    u32 total : 12;
    u32 cur : 12;
    u32 rest : 8;
} WB;
typedef struct {
    u8 pad[0x118];
    WA a;
    WB b;
    WB c;
    s8 s24;
    s8 s25;
    Col c26;
    Col c28;
} St;
typedef struct {
    u8 pad[0xaf4];
    s32 delta;
} Tm;
typedef struct {
    u8 pad[0x22];
    u16 c22;
} Pal;

extern St *data_ov000_02051548;
extern Tm *data_ov000_0205154c;
extern s32 _s32_div_f(s32, u32);
void G2x_SetBlendBrightness_(void *, s32, s32);

void MoveScreenRGB_Aengine(void) {
    u16 *pal = (u16 *) 0x5000000;
    if (data_ov000_02051548->a.mode == 0) {
        return;
    }
    if (data_ov000_02051548->a.mode == 2) {
        if (data_ov000_02051548->c.total == 0) {
            return;
        }
        data_ov000_02051548->b.cur += data_ov000_0205154c->delta;
        {
            St *g   = data_ov000_02051548;
            u32 tot = g->c.total;
            u32 cur = g->b.cur;
            if (cur >= tot) {
                g->s24 = g->s25;
                G2x_SetBlendBrightness_((void *) 0x4000050, *(u16 *) &data_ov000_02051548->c26, data_ov000_02051548->s24);
                data_ov000_02051548->c.total = 0;
                data_ov000_02051548->a.mode  = 0;
                if (data_ov000_02051548->s24 == 0) {
                    *(u16 *) 0x4000050 = 0;
                }
            } else {
                s32 lo = g->s24;
                s32 d0 = g->s25 - lo;
                s32 r  = _s32_div_f(d0 * cur, tot);
                G2x_SetBlendBrightness_((void *) 0x4000050, *(u16 *) &g->c26, lo + r);
            }
        }
        return;
    }
    if (data_ov000_02051548->c.total != 0) {
        data_ov000_02051548->b.cur += data_ov000_0205154c->delta;
        {
            St *g   = data_ov000_02051548;
            u32 tot = g->c.total;
            u32 cur = g->b.cur;
            if (cur >= tot) {
                g->s24                       = g->s25;
                data_ov000_02051548->a.lo    = data_ov000_02051548->a.mid;
                *(u16 *) 0x4000052           = data_ov000_02051548->s24 | ((data_ov000_02051548->a.lo) << 8);
                data_ov000_02051548->c.total = 0;
            } else {
                s32 lo             = g->s24;
                s32 alo            = g->a.lo;
                s32 d              = g->a.mid - alo;
                s32 d1             = g->s25 - lo;
                s32 q1             = _s32_div_f(d1 * (s32) cur, tot);
                s32 q2             = _s32_div_f(d * (s32) cur, tot);
                *(u16 *) 0x4000052 = (q1 + lo) | ((q2 + alo) << 8);
            }
        }
    }
    if (data_ov000_02051548->b.total != 0) {
        data_ov000_02051548->a.cur += data_ov000_0205154c->delta;
        {
            St *g    = data_ov000_02051548;
            u32 tot3 = g->b.total;
            u32 cur3 = g->a.cur;
            if (cur3 >= tot3) {
                g->c26    = g->c28;
                pal[0x11] = *(u16 *) &data_ov000_02051548->c26;
            } else {
                Col o;
                u32 v;
                s32 dd;
                v         = g->c26.r;
                dd        = g->c28.r - v;
                o.r       = _s32_div_f(dd * cur3, tot3) + v;
                v         = g->c26.g;
                dd        = g->c28.g - v;
                o.g       = _s32_div_f(dd * g->a.cur, g->b.total) + v;
                v         = g->c26.b;
                dd        = g->c28.b - v;
                o.b       = _s32_div_f(dd * g->a.cur, g->b.total) + v;
                o.a       = 0;
                pal[0x11] = *(u16 *) &o;
            }
        }
    }
}
