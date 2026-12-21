/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 3;
    u32 kind : 4;
    u32 t2 : 4;
    u32 rest : 21;
    u32 pad[4];
} Ent;
typedef struct {
    u32 pad[2];
    u32 pad1 : 10;
    u32 f : 1;
    u32 rest : 21;
} Tb;
typedef struct {
    u32 pad : 11;
    u32 idx : 8;
    u32 rest : 13;
    u32 w4;
    u32 pad2 : 23;
    u32 flag : 1;
    u32 rest2 : 8;
} EI;
typedef struct {
    u32 pad : 10;
    u32 v : 4;
    u32 rest : 18;
} FI;
typedef struct Unit {
    u32 alive : 1;
    u32 pad0 : 7;
    u32 dir : 3;
    u32 rest : 21;
    u32 w4;
    u32 pad8 : 23;
    u32 k : 4;
    u32 rest8 : 5;
    u8 padc[0x2c];
    u8 id;
    u8 pad39[0xaf];
    EI *ei;
    FI *fi;
    u8 padf0[0x20];
} Unit;
typedef s32 (*AtkFn)(Unit *, Unit *, s32, s32);
typedef struct {
    u8 pad[8];
    u8 *p;
    u8 pad2[4];
    u32 *tbl;
} G;
extern G *data_0203673c;
extern Unit data_ov003_020b0cf0[];
extern AtkFn data_ov003_020a7bec[];
extern void *func_0200ed38(u32, s32, s32);
extern s32 GetTaisouFlag(Unit *, s32);
extern s32 CheckAttackTarget(Unit *, s32, u8 *);
extern s32 CheckEfTakasa(Unit *, Unit *, Ent *);
extern void OS_FreeToHeap(u32, s32, void *);

u8 *GetUnitForAttack(Unit *u, s32 flag, s32 *count, s32 *dirout, s32 a4, s32 a5) {
    Ent *base;
    AtkFn *fn;
    s32 i;
    Unit *e2;
    G *gp;
    s32 t2;
    Unit *e;
    s32 bits;
    u32 kind;
    s32 dirv;
    u8 *r;
    s32 off;
    u8 *ids;
    u32 *res;
    s32 taisou;
    s32 j;

    gp      = data_0203673c;
    r       = NULL;
    base    = (Ent *) (gp->p + 8);
    *dirout = u->dir;
    *count  = 0;
    off     = flag * 20;
    if (flag == 0) {
        return r;
    }
    if (((Tb *) ((u8 *) data_0203673c->tbl + u->ei->idx * 4))->f != 0) {
        return r;
    }
    kind = ((Ent *) ((u8 *) base + off))->kind;
    if (kind == 0) {
        return r;
    }
    if (kind == 3) {
        ids    = func_0200ed38((u32) r, (s32) r - 1, 4);
        *ids   = u->id;
        *count = 1;
        return ids;
    }
    taisou = GetTaisouFlag(u, flag);
    if (u->fi != NULL) {
        if (u->fi->v == 7) {
            r = (u8 *) 1;
        }
    }
    ids  = func_0200ed38(0, -1, 0x42);
    kind = ((Ent *) ((u8 *) base + off))->kind;
    if (kind == 7) {
        e = data_ov003_020b0cf0;
        for (i = 0; i < 0x42; i++) {
            if (e->alive != 0 && e->ei != NULL) {
                if (e->ei->flag == 0 && e != u && CheckAttackTarget(e, taisou, r) == 1) {
                    if (a4 != 0 || e->k < 4) {
                        if (CheckEfTakasa(u, e, (Ent *) ((u8 *) base + off)) == 1) {
                            ids[*count] = e->id;
                            *count += 1;
                        }
                    }
                }
            }
            e++;
        }
        return ids;
    }
    fn = &data_ov003_020a7bec[kind];
    if (fn == NULL || *fn == NULL || kind >= 10 || (u->dir & 1) != 0) {
        *count = 0;
        if (ids != NULL) {
            OS_FreeToHeap(0, -1, ids);
        }
        return NULL;
    }
    res  = func_0200ed38(0, -1, 0x108);
    dirv = u->dir;
    t2   = ((Ent *) ((u8 *) base + off))->t2;
    e2   = data_ov003_020b0cf0;
    for (j = 0; j < 0x42; j++, e2++) {
        if (e2->alive == 0 || e2->ei == NULL) {
            continue;
        }
        if (e2->ei->flag != 0) {
            continue;
        }
        if (e2 == u) {
            continue;
        }
        if (CheckAttackTarget(e2, taisou, r) != 1) {
            continue;
        }
        if (a4 == 0 && e2->k >= 4) {
            continue;
        }
        if (*fn == NULL) {
            continue;
        }
        bits = 0;
        if (e2->k < 5 && CheckEfTakasa(u, e2, (Ent *) ((u8 *) base + off)) == 0) {
            continue;
        }
        if (a5 == 2) {
            if ((*fn)(u, e2, t2, dirv) == 0) {
                continue;
            }
            bits = 1 << (dirv * 4);
        } else {
            if ((*fn)(u, e2, t2, dirv & 6) == 1) {
                bits |= 1 << ((dirv & 6) * 4);
            }
            if ((*fn)(u, e2, t2, (dirv + 2) & 6) == 1) {
                bits |= 1 << (((dirv + 2) & 6) * 4);
            }
            if ((*fn)(u, e2, t2, (dirv + 6) & 6) == 1) {
                bits |= 1 << (((dirv + 6) & 6) * 4);
            }
            if ((*fn)(u, e2, t2, (dirv + 4) & 6) == 1) {
                bits |= 1 << (((dirv + 4) & 6) * 4);
            }
        }
        if (bits != 0) {
            ids[*count] = e2->id;
            res[*count] = bits;
            *count += 1;
        }
    }
    if (*count == 0) {
        if (ids != NULL) {
            OS_FreeToHeap(0, -1, ids);
        }
        if (res != NULL) {
            OS_FreeToHeap(0, -1, res);
            res = NULL;
        }
        ids = NULL;
    }
    if (a5 != 2) {
        s32 n2;
        u32 mask2;
        s32 k;
        s32 best;
        s32 n;
        u32 sum;
        s32 j;
        s32 sh;
        u32 ref;
        s32 m;
        sum = 0;
        n   = *count;
        for (k = 0; k < n; k++) {
            sum += res[k];
        }
        best = dirv >> 1;
        ref  = (u8) (sum >> (best * 8));
        for (m = 0, sh = 0; m < 4; m++, sh += 8) {
            if ((u8) (sum >> sh) > ref) {
                best = m;
            }
        }
        *dirout = best * 2;
        mask2   = 0xff << (best * 8);
        n2      = *count;
        *count  = 0;
        for (j = 0; j < n2; j++) {
            if (res[j] & (mask2)) {
                ids[*count] = ids[j];
                *count += 1;
            }
        }
    }
    if (res != NULL) {
        OS_FreeToHeap(0, -1, res);
    }
    return ids;
}
