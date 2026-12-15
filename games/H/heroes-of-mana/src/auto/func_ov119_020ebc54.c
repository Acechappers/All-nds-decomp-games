/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_dead_assignments */
/* MATCH (r60 c29, 2026-12-15): 0b8 shape (o = G.oam local, counter read G.c.v), rnd param reused (thr = rnd % sum; rnd = thr;
 * dead store kept by no-opt_dead_assignments), shape word single expression (size << 30) | (shape << 14) with inline params
 * (size, shape) and b12 passed first, eff b9 first */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;

typedef struct {
    u16 s;
    u16 n;
} SN;

typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 b9 : 1;
    u16 b10 : 2;
    u16 b12 : 2;
    u16 r : 2;
} At;

typedef struct {
    s16 dx;
    s16 dy;
    u16 t;
    At h;
} E8;

typedef struct {
    u32 w0;
    u16 w4;
    u16 w6;
} OB;

typedef struct {
    u32 lo : 3;
    u32 v : 8;
    u32 r : 21;
} Cn;

typedef struct {
    u8 pad[0x10];
    SN *sn2;
    E8 *ent;
    SN *snk;
    SN *cw;
    u8 pad2[0x34 - 0x20];
    Cn c;
    OB oam[128];
} Tb;

extern Tb data_ov119_020f2258;

static inline void setattr(OB *o, s32 x, s32 y, s32 prio, u32 eff, u32 size, u32 shape, s32 cn, s32 cp, s32 mode) {
    u32 s = (size << 30) | (shape << 14);
    o->w0 = (eff | ((s | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16)));
    o->w4 = (cn | (prio << 10)) | (cp << 12);
}

s32 func_ov119_020ebc54(s32 x, s32 y, s32 k, s32 pal, s32 rnd, s32 mode) {
    s32 i;
    s32 st;
    s32 n;
    s32 sum;
    s32 acc;
    s32 thr;
    u32 c;
    s32 j;
    At *ea;
    OB *o;

    k--;
    n   = data_ov119_020f2258.snk[k].n;
    st  = data_ov119_020f2258.snk[k].s;
    sum = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov119_020f2258.cw[st + i].n;
    }
    thr = rnd % sum;
    rnd = thr;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov119_020f2258.cw[st + i].n;
        if (thr < acc) {
            break;
        }
    }
    i  = data_ov119_020f2258.cw[st + i].s;
    n  = data_ov119_020f2258.sn2[i].n;
    st = data_ov119_020f2258.sn2[i].s;
    j  = st;
    o  = data_ov119_020f2258.oam;
    for (i = 0; i < n; i++) {
        c = data_ov119_020f2258.c.v;
        if (c >= 0x80) {
            return 0;
        }
        ea = &data_ov119_020f2258.ent[j].h;
        setattr(o + c, x + data_ov119_020f2258.ent[st + i].dx, y + data_ov119_020f2258.ent[st + i].dy, pal,
                ((u32) ea->b9 << 29) | ((u32) ea->b8 << 28), (u32) ea->b12, (u32) ea->b10,
                data_ov119_020f2258.ent[st + i].t + 0x200, ea->lo, mode);
        j++;
        data_ov119_020f2258.c.v++;
    }
    return 0;
}
