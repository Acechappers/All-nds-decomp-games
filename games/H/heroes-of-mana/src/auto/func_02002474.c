/* compiler: 2.0/sp1p5 */
#include "ov003.h"

s32 func_0200223c(void);
void MIi_CpuClear16(u16 data, void *dest, u32 size);

u16 func_02002474(int kind, int a1, int a2) {
    u16 id;
    Ov003NikoUnit *unit;
    int i;

    id = func_0200223c();
    if (id == 0xffff) {
        return id;
    }
    unit = &data_0203673c->units[id];
    MIi_CpuClear16(0, unit, sizeof(Ov003NikoUnit));
    if (!data_0203673c->kinds[kind].flag08) {
        unit->active = 1;
        if (kind < data_0203673c->unk_20 || kind == 0x3c) {
            unit->unk_04_6 = 0;
        } else {
            unit->unk_04_6 = 1;
        }
    } else {
        unit->active    = 1;
        unit->unk_00_31 = 1;
        unit->unk_04_6  = 1;
    }
    unit->kind      = kind;
    unit->unk_00_19 = a1;
    unit->unk_04_0  = a2;
    unit->maxHp = unit->hp = data_0203673c->kinds[kind].hp;
    unit->unk_08_4         = data_0203673c->kinds[kind].unk_08_1;
    unit->unk_04_8         = data_0203673c->kinds[kind].unk_08_24;
    for (i = 0; i < 2; i++) {
        unit->unk_14[i] = data_0203673c->kinds[kind].unk_10[i];
    }
    return id;
}
