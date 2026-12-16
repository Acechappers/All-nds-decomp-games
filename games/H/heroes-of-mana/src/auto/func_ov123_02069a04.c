/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

s32 func_ov123_0206ac00(const Ov123Entry *e);

// clang-format off
static inline u32 MATH_CountLeadingZerosInline(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on

static inline void Ov123_SetOBJPosition(Ov123Oam *oam, s32 x, s32 y) {
    oam->attr01 = (oam->attr01 & ~(0x01FF0000 | 0xFF)) | (y & 0xFF) | ((x & 0x1FF) << 16);
}

static inline void Ov123_SetOBJShape(Ov123Oam *oam, u32 shape) {
    oam->attr01 = (oam->attr01 & ~0xC000C000) | shape;
}

static inline void Ov123_SetOBJCharName(Ov123Oam *oam, s32 name) {
    oam->attr2 = (u16) ((oam->attr2 & ~0x3FF) | name);
}

static inline void Ov123_SetOBJColorMode(Ov123Oam *oam, s32 mode) {
    oam->attr01 = (oam->attr01 & ~0x2000) | (mode << 13);
}

s32 func_ov123_02069a04(Ov123Oam *oam, s32 w, s32 h, s32 x, s32 y, s32 mode, s32 charName, s32 charShift) {
    s32 wl;
    s32 hl;
    const Ov123Entry *e;
    s32 sw;
    s32 sh;
    u32 fw;
    u32 fh;
    s32 unit;
    s32 n;
    u32 shape;
    s32 nx;
    s32 ny;
    s32 step;
    s32 i;
    s32 j;
    s32 yy;
    u32 rem;
    s32 r;
    s32 ox;

    wl    = (w >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(w);
    hl    = (h >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(h);
    e     = &data_ov123_020d4eb0[hl][wl];
    sw    = e->x;
    sh    = e->y;
    fw    = w & (-1 << sw);
    fh    = h & (-1 << sh);
    unit  = (mode == 0) ? 1 : 2;
    n     = 0;
    shape = func_ov123_0206ac00(e);
    nx    = w >> sw;
    ny    = h >> sh;
    step  = ((unit << sw) << sh) >> charShift;
    for (i = 0; i < ny; i++) {
        yy = y + ((i << sh) << 3);
        for (j = 0; j < nx; j++) {
            Ov123_SetOBJPosition(oam, x + ((j << sw) << 3), yy);
            Ov123_SetOBJShape(oam, shape);
            Ov123_SetOBJCharName(oam, charName);
            Ov123_SetOBJColorMode(oam, mode);
            oam++;
            charName += step;
        }
    }
    n += nx * ny;
    if (fw < w) {
        rem = w - fw;
        ox  = x + fw * 8;
        r   = func_ov123_02069a04(oam, rem, fh, ox, y, mode, charName, charShift);
        oam += r;
        charName += (unit * rem * fh) >> charShift;
        n += r;
    }
    if (fh < h) {
        rem = h - fh;
        r   = func_ov123_02069a04(oam, fw, rem, x, y + fh * 8, mode, charName, charShift);
        oam += r;
        charName += (unit * fw * rem) >> charShift;
        n += r;
    }
    if (fw < w && fh < h) {
        n += func_ov123_02069a04(oam, w - fw, h - fh, x + fw * 8, y + fh * 8, mode, charName, charShift);
    }
    return n;
}
