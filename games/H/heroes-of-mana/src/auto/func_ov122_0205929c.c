/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov122.h"

static inline void GetPos(const Ov122Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ov122Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ov122Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ov122Ent *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetColorParam(const Ov122Ent *oam) {
    return (oam->h & 0xf000) >> 12;
}

void func_ov122_02054db8(void);
void func_ov122_02056e28(void);
void func_ov122_02054e24(s32, s32, s32, s32);
void func_ov122_020552b4(s32, s32, s32, s32, s32, s32, s32, s32);
void func_ov122_02054d88(s32, s32);

void func_ov122_0205929c(void) {
    s32 i;
    s32 j;
    Ov122Ent *e;
    u32 px;
    u32 py;
    s32 dy;
    u8 *p;
    s32 y;

    func_ov122_02054db8();
    func_ov122_02056e28();
    for (e = data_ov122_02065e94[0], i = 0; i < 12; i++, e++) {
        GetPos(e, &px, &py);
        func_ov122_020552b4(data_ov122_02065604.unk_d40 + px, py, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e),
                            1, 0);
    }
    for (j = 0, dy = 0, p = data_ov122_020647c0, y = 0x38; j < 5; j++, dy += 0x18, p++, y += 0x18) {
        if (p[0xcc] != 0) {
            for (i = 0, e = data_ov122_02065e94[j + 1]; i < 12; i++, e++) {
                GetPos(e, &px, &py);
                func_ov122_020552b4(px, py + dy + 0x31, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            func_ov122_02054e24(0x80, y, 0x3E, 1);
        }
    }
    func_ov122_02054d88(0, 0x400);
}
