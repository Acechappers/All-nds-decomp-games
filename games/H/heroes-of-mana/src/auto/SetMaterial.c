/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

typedef struct {
    u32 w0;
    u32 w4;
} Reg;

s32 SetPolygonAttributeForGame(u16, s32, s32);
void Set3DDefaultShininessTable(void);
void SetImage();
void SetPalette(s16, s16);
s32 TexAnimeMove(void *, s32);

s32 SetMaterial(s32 idx, s32 arg1) {
    s8 v;
    s32 r5;
    s32 r7;
    Ov003Material *m;
    s32 r;
    s32 g;
    s32 t;
    s32 res;

    m = &data_ov003_020aea84->materials[idx];
    if (m->alphaMode == 0 && m->alphaAlt == 0) {
        return 0;
    }
    if (m->alphaMode == 1) {
        v = 0;
    } else {
        v = m->alphaAlt;
    }
    if (data_ov000_02051548->flag7a8_1 != 0) {
        v = 0;
    }
    if (data_ov003_020aea80->alphaFunc != 0) {
        v = data_ov003_020a9b4c[data_ov003_020aea80->alphaFunc](arg1, v);
        if (v == -1) {
            return 0;
        }
    }
    r7 = m->polyMode;
    if (m->blend == 1) {
        r5 = 1;
    } else {
        r5 = 0;
    }
    if (data_ov000_02051548->flag7a8_2 != 0) {
        r7 = 3;
    }
    if (data_ov003_020aea80->u.x.low4 != 0) {
        u32 w = data_ov000_02051548->w464;
        r5    = 1;
        if (w & 0x20) {
            t = ((w >> 2) & 7) + 0x18;
        } else {
            t = 0x1F - ((w >> 2) & 7);
        }
        g = t;
        r = t;
        if (data_ov003_020aea80->u.y.b1 != 0) {
            g = m->color[1];
            t = m->color[2];
        }
        if (data_ov003_020aea80->u.y.b2 != 0) {
            r = m->color[0];
            t = m->color[2];
        }
        if (data_ov003_020aea80->u.y.b3 != 0) {
            r = m->color[0];
            g = m->color[1];
        }
        ((volatile Reg *) 0x040004C0)->w0 = (u16) (r | (g << 5) | (t << 10)) | 0x8000;
        ((volatile Reg *) 0x040004C0)->w4 = 0;
        Set3DDefaultShininessTable();
    } else {
        u16 hi                            = m->color[3] | (m->color[4] << 5) | (m->color[5] << 10);
        u16 lo                            = m->color[0] | (m->color[1] << 5) | (m->color[2] << 10);
        ((volatile Reg *) 0x040004C0)->w0 = lo | (hi << 16) | 0x8000;
        ((volatile Reg *) 0x040004C0)->w4 = (u16) (m->color[6] | (m->color[7] << 5) | (m->color[8] << 10));
    }
    SetPolygonAttributeForGame(r5, r7, v);
    if (m->pal >= 0) {
        res = 0;
        if (data_ov003_020aea84->texAnime != NULL) {
            res = TexAnimeMove(data_ov003_020aea84->texAnime, idx);
        }
        if (res == 0) {
            SetImage(m->img, idx);
            SetPalette(m->img, m->pal);
        }
    } else {
        SetImage(-1, 0);
    }
    return 1;
}
