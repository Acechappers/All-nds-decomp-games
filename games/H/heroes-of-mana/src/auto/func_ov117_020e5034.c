/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "sprite_choice.h"

void func_ov117_020e5034(s32 x, s32 y, s32 anim, s32 prio, s32 roll) {
    s32 i;
    s32 start;
    s32 count;
    s32 sum;
    s32 cumulative;
    u32 used;
    s32 partIndex;
    const SpriteFlags *flags;
    SpriteOamEntry *entries;

    anim--;
    count = data_ov117_020ee328[anim].count;
    start = data_ov117_020ee328[anim].start;
    sum   = 0;
    for (i = 0; i < count; i++) {
        sum += data_ov117_020eeac0[start + i].weight;
    }
    roll       = roll % sum;
    cumulative = 0;
    for (i = 0; i < count; i++) {
        cumulative += data_ov117_020eeac0[start + i].weight;
        if (roll < cumulative) {
            break;
        }
    }
    i         = data_ov117_020eeac0[start + i].cell;
    start     = data_ov117_020ee6d0[i].start;
    count     = data_ov117_020ee6d0[i].count;
    partIndex = start;
    for (i = 0; i < count; i++) {
        entries = data_ov117_020f23e0.oam;
        used    = data_ov117_020f23e0.used.count;
        if (used >= 0x80) {
            return;
        }
        flags = &data_ov117_020eef1c[partIndex].f;
        writeSpriteAttributes(entries, used, x + data_ov117_020eef1c[start + i].x, y + data_ov117_020eef1c[start + i].y, prio,
                              (u32) flags->hf, (u32) flags->vf, (u32) flags->sz, (u32) flags->shape,
                              data_ov117_020eef1c[start + i].tile, flags->pal);
        partIndex++;
        data_ov117_020f23e0.used.count++;
    }
}
