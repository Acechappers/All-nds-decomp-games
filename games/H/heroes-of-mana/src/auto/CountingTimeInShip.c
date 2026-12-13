/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 28;
    u32 f28 : 1;
    u32 f29 : 1;
    u32 pad1 : 2;
} W10;

typedef struct {
    u32 pad0 : 12;
    u32 f12 : 1;
    u32 pad1 : 19;
} W20;

typedef struct {
    u32 pad0 : 8;
    u32 f8 : 1;
    u32 pad1 : 23;
} W24;

typedef struct {
    u8 pad0[0x10];
    W10 w10;
    u8 pad1[0x20 - 0x14];
    W20 w20;
    W24 w24;
    u8 pad2[0x25C - 0x28];
    u16 cnt;
    u8 pad3[0x4A6 - 0x25E];
    u16 tick;
} GS;

typedef struct {
    u8 pad[0xAF4];
    s32 rate;
} HS;

typedef struct {
    u32 type : 4;
    u32 f4 : 4;
    u32 pad : 13;
    u32 f21 : 1;
    u32 rest : 10;
    u16 cur;
    u16 max;
} Ent;

typedef struct {
    u32 pad0 : 16;
    u32 f16 : 1;
    u32 pad1 : 15;
    u8 pad2[0x21C - 4];
    Ent ents[9];
    u8 pad3[0x2AE - 0x264];
    u16 idx;
    u8 pad4[0x2D0 - 0x2B0];
} Ship;

typedef struct {
    u8 pad[0x24];
    u8 *units;
    Ship *ships;
} PS;

typedef struct {
    u32 a : 5;
    u32 b : 3;
    u32 c : 8;
    u32 d : 8;
    u32 e : 8;
} TW;

typedef struct {
    TW w;
    s32 aux;
} TS;

typedef struct {
    u8 pad[0xA8];
    struct {
        u16 lo : 14;
        u16 hi : 2;
    } bits;
    u8 pad2[0x110 - 0xAA];
} UTab;

extern GS *data_ov000_02051548;
extern HS *data_ov000_0205154c;
extern PS *data_0203673c;
extern u8 data_ov003_020aba00[];
extern UTab data_ov003_020b0cf0[];

s32 GetKazeSortieWaitFromShip(s32 a);
s32 Make2WaitCondForUnit(s32 a, s32 b, s32 *c);
void SetKUNI_paras(Ent *a, s32 b);
void SetTrsDataForEtc(void *a, s32 b);

void CountingTimeInShip(void (*cb0)(s32, s32, s32), void (*cb1)(s32, s32)) {
    GS *g;
    Ent *ents;
    Ship *ship;
    TW s1;
    s32 i;
    s32 j;
    s32 t;
    Ent *ent;
    s32 k;
    TS s2;

    g = data_ov000_02051548;
    t = g->cnt;
    if (g->w24.f8 == 0 || g->w20.f12 != 0) {
        if (g->w10.f29 == 0 || g->w10.f28 == 0) {
            t = t - data_ov000_0205154c->rate * 100;
            if (t > 0) {
                g->cnt = t;
                return;
            }
            data_ov000_02051548->cnt = 0x1770;
            ship                     = data_0203673c->ships;
            data_ov000_02051548->tick++;
            for (i = 0; i < 4; i++, ship++) {
                if (ship->f16 == 0 || ship->idx == 0xFFFF) {
                    continue;
                }
                if (data_ov003_020b0cf0[((s8) data_0203673c->units[ship->idx * 0x34 + 0x29])].bits.hi != 2) {
                    continue;
                }
                for (j = 0; j < 9; j++) {
                    ents = (Ent *) ((u8 *) ship + 0x21c);
                    k    = (j + data_ov000_02051548->tick) % 9;
                    ent  = &ents[k];
                    switch (ent->type) {
                        case 1:
                            if (ship->ents[k].cur < ship->ents[k].max) {
                                ship->ents[k].cur++;
                            } else {
                                ent->type = 2;
                                ent->f21  = 1;
                            }
                            if (data_ov000_02051548->w10.f29 != 0) {
                                SetKUNI_paras(ent, 8);
                            }
                            break;
                        case 3:
                            if (GetKazeSortieWaitFromShip(i) >= 3 && ship->ents[k].cur < ship->ents[k].max) {
                                break;
                            }
                            if (ship->ents[k].cur < ship->ents[k].max) {
                                ship->ents[k].cur++;
                                if (ship->ents[k].cur < ship->ents[k].max) {
                                    goto common;
                                }
                                if (data_ov000_02051548->w10.f29 != 0) {
                                    s1.a = 8;
                                    s1.b = 0;
                                    s1.c = i;
                                    s1.d = ent->f4;
                                    SetTrsDataForEtc(&s1, 4);
                                }
                                if (cb1 != 0) {
                                    cb1(i, ent->f4);
                                }
                            } else {
                                ship->ents[k].type = 2;
                                ship->ents[k].f21  = 1;
                                if (data_ov003_020aba00[k] != 0) {
                                    if (cb0 != 0) {
                                        cb0(i, data_ov003_020aba00[k], ent->f4);
                                    }
                                    if (Make2WaitCondForUnit(i, data_ov003_020aba00[k], &s2.aux) == 1 && k != 6) {
                                        ent->type         = 3;
                                        ship->ents[k].cur = 0;
                                    }
                                    if (data_ov000_02051548->w10.f29 != 0) {
                                        s2.w.a = 8;
                                        s2.w.b = 1;
                                        s2.w.c = i;
                                        s2.w.d = s2.aux;
                                        s2.w.e = ent->f4;
                                        SetTrsDataForEtc(&s2, 4);
                                    }
                                }
                            }
                        common:
                            if (data_ov000_02051548->w10.f29 != 0) {
                                SetKUNI_paras(ent, 8);
                            }
                            break;
                        default:
                            if (data_ov000_02051548->w10.f29 != 0 && ent->f21 != 0) {
                                ent->f21 = 0;
                                SetKUNI_paras(ent, 4);
                            }
                            break;
                    }
                }
            }
        }
    }
}
