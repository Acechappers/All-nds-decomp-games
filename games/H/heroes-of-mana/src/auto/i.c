/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 pad1 : 1;
    u32 kind : 9;
    u32 rest : 21;
    u8 pad4[8];
    u8 sub[3];
    u8 pad[0x34 - 0xF];
} Ent;

typedef struct {
    u32 pad0 : 1;
    u32 type : 9;
    u32 rest : 22;
    u8 pad4[4];
    u16 n;
    u8 padA[0x20 - 0xA];
} Kind;

typedef struct {
    u8 pad0[8];
    u32 cnt : 3;
    u32 rest : 29;
} CEnt;

typedef struct {
    u8 pad0[4];
    u8 *kinds;
    u8 *b;
    u8 *c;
    u8 pad10[0x24 - 0x10];
    Ent *ents;
} G;

extern G *data_0203673c;
extern s32 data_ov112_020ec4f4;
extern s32 data_ov112_020ec4f8[];

s32 func_ov112_020e9600(s32, s32, s32);

s32 i(s32 id, s32 id2) {
    Kind *k;
    s32 base;
    u16 n;
    u32 v;
    s32 j;
    Ent *e;

    if (id == 0xFFFF) {
        return 0;
    }
    e = &data_0203673c->ents[id];
    if (e->used == 0) {
        return 0;
    }
    k = (Kind *) (data_0203673c->kinds + 8) + e->kind;
    if (k->type == 0x3C) {
        base = data_ov112_020ec4f4;
    } else {
        base = data_ov112_020ec4f8[k->type - 1];
    }
    n = k->n;
    if (n == 0) {
        return 0;
    }
    v = *(u32 *) (data_0203673c->b + n * 0x14 + 0x18) >> 19;
    for (j = 0; j < 3; j++) {
        if (id2 != 0xFFFF && j == ((CEnt *) (data_0203673c->c + id2 * 8))->cnt - 1) {
            v -= func_ov112_020e9600(id2, 3, 3);
        } else {
            v -= func_ov112_020e9600(e->sub[j], 3, 3);
        }
    }
    return 0xFF - v - base;
}
