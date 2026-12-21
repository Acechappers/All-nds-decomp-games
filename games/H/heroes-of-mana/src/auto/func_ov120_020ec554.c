/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "ov120_sprite.h"

static inline void writeSpriteAttributes(Oam120Sprite *o, s32 x, s32 y, s32 prio, u32 eff, u32 shape, u32 size, s32 cn,
                                         s32 cp) {
    u32 shapeBits = shape << 14;
    shapeBits |= size << 30;
    o->a01 = (eff | ((shapeBits | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->a2  = (cn | (prio << 10)) | (cp << 12);
}

void func_ov120_020ec554(s32 x, s32 y, s32 group, s32 prio) {
    s32 total;
    s32 i;
    s32 r;
    s32 sum;
    u16 cnt;
    u16 base;
    u16 idx;
    s32 f;
    s32 fcnt;
    s32 base2;
    s32 j;
    Attr120Sprite *a;

    group--;
    cnt   = data_ov120_020f4228.groups[group].count;
    total = 0;
    base  = data_ov120_020f4228.groups[group].start;
    for (i = 0; i < cnt; i++) {
        total += data_ov120_020f4228.choices[base + i].count;
    }
    r   = _s32_div_f(*(u32 *) 0x027FFC3C, total) >> 32;
    sum = 0;
    for (i = 0; i < cnt; i++) {
        sum += data_ov120_020f4228.choices[base + i].count;
        if (r < sum) {
            break;
        }
    }
    idx   = data_ov120_020f4228.choices[base + i].start;
    j     = 0;
    fcnt  = data_ov120_020f4228.anims[idx].count;
    f     = data_ov120_020f4228.anims[idx].start;
    base2 = f;
    for (; j < fcnt; j++) {
        if (j >= 16) {
            break;
        }
        a = &data_ov120_020f4228.frames[f].attr;
        f++;
        writeSpriteAttributes(&data_ov120_020f4228.oam[j], x + data_ov120_020f4228.frames[base2 + j].x,
                              y + data_ov120_020f4228.frames[base2 + j].y, prio,
                              ((u32) a->hflip << 28) | ((u32) a->vflip << 29), (u32) a->shape, (u32) a->size,
                              (data_ov120_020f4228.frames[base2 + j].tile + 0x4F8) / 2, a->pal + 10);
    }
    data_ov120_020f4228.count = j;
}
