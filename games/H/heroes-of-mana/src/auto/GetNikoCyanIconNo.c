/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov003.h"

Ov003Unit *GetNikoCyanIconNo(s32 idx, s32 *out) {
    Ov003Unit *obj;
    s32 pct;
    s32 n;
    u32 type;

    obj = NULL;
    pct = data_0203673c->units[idx].hp * 100 / data_0203673c->units[idx].maxHp;
    if (pct >= 81) {
        n = 0;
    } else if (pct >= 51) {
        n = 1;
    } else if (pct >= 21) {
        n = 2;
    } else {
        n = 3;
    }
    if (data_0203673c->units[idx].obj != -1) {
        obj = &data_ov003_020b0cf0[data_0203673c->units[idx].obj];
        if (data_ov003_020a7bcc[obj->iconIdx] != 0) {
            n += 8;
        } else {
            type = data_0203673c->kinds[data_0203673c->units[idx].kind].type;
            if (type == 5) {
                n += 4;
            } else if (type == 7) {
                n += 12;
            }
        }
    }
    *out = n;
    return obj;
}
