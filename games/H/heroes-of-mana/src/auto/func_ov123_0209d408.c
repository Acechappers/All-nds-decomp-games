/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    s32 f8;
    u8 fc;
    u8 fd;
    u8 pad_e[6];
    u8 c14;
    u8 c15;
    u8 pad16[0xF4 - 0x16];
    void *p_f4[34];
    u8 b17c;
    u8 pad17d[3];
    s32 f180;
    s32 f184;
    s32 f188;
    s32 f18c;
    s32 f190;
    u8 pad194[0x1A0 - 0x194];
    s32 st;
    u8 pad1a4[0x200 - 0x1A4];
    s32 f200;
    u8 pad204[0x210 - 0x204];
    s32 p210[32];
    u16 h290[32];
} Gs;

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[6];
    s32 f8;
} Obj;

typedef struct {
    u8 pad0[2];
    u16 h2;
    s32 p4;
} Msg;

extern Gs *func_ov123_0209d368(void);
extern void func_ov123_0209d354(s32 v);
extern s32 func_ov123_0209d388(s32 v);
extern void func_0200cdbc(void *buf, s32 n, void *fmt, s32 v);
extern s32 func_ov123_0208b074(s32 a, s32 b, s32 c);
extern s32 func_ov123_020886f0(s32 a, s32 b, s32 c, void *d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_ov123_0209dbec(s32 v);
extern s32 func_ov123_0209fc90(s32 v);
extern s32 func_ov123_0209dc90(s32 v);
extern s32 func_ov123_0209fbc4(s32 v);
extern s32 func_ov123_020a1d00(Obj *o);
extern s32 func_ov123_0209dce0(s32 v);
extern u64 func_0200f510(void);
extern u8 data_ov123_020dd3bc;

void func_ov123_0209d408(s32 a, s32 unused, Msg *m, Obj *o) {
    s32 n;
    s32 r;
    Gs *gp;
    Gs *gq;
    Gs *g3;
    u8 buf[16];
    u64 t;

    if (func_ov123_0209d368()->st != 6 && func_ov123_0209d368()->st != 0xB) {
        return;
    }
    if (o == 0) {
        return;
    }
    if (a == 0) {
        o->f8 = 0;
        func_ov123_0209d368()->c14++;
        n = func_ov123_0209d368()->c14;
        if (o->b0 != 0) {
            u16 h;
            func_ov123_0209d368()->p210[n] = m->p4;
            h                              = m->h2;
            func_ov123_0209d368()->h290[n] = (u16) (((h >> 8) & 0xFF) | ((h << 8) & 0xFF00));
            func_ov123_0209d368()->b17c    = 0;
            func_ov123_0209d368()->f180    = 0;
            gp                             = func_ov123_0209d368();
            gp->f184                       = 0;
            gp->f188                       = 0;
            if (func_ov123_0209d368()->st == 0xB) {
                func_ov123_0209d354(0xC);
            } else {
                func_ov123_0209d354(7);
            }
            func_ov123_0209d368()->fc = 0;
            func_0200cdbc(buf, 12, &data_ov123_020dd3bc, func_ov123_0209d368()->f200);
            gp = func_ov123_0209d368();
            gq = func_ov123_0209d368();
            g3 = func_ov123_0209d368();
            r  = func_ov123_0208b074(gq->p210[n], g3->h290[n], 0);
            r  = func_ov123_020886f0(**(s32 **) ((u8 *) gp + 4), 0, r, buf, -1, 0x1388, func_ov123_0209d368()->f8, 0);
            if (r == 1) {
                func_ov123_0209dbec(r);
                return;
            }
            if (r == 0) {
                return;
            }
            if (func_ov123_0209fc90((s32) func_ov123_0209d368()->p_f4[n - 0]) == 0) {
                return;
            }
            return;
        }
        if (m != 0) {
            s32 h;
            s32 k                          = n - 1;
            func_ov123_0209d368()->p210[k] = m->p4;
            h                              = m->h2;
            func_ov123_0209d368()->h290[k] = (u16) (((h >> 8) & 0xFF) | ((h << 8) & 0xFF00));
        }
        gp       = func_ov123_0209d368();
        t        = func_0200f510();
        gp->f18c = (s32) t;
        gp->f190 = (s32) (t >> 32);
        func_ov123_0209d354(7);
        return;
    }
    if (o->f8 == 0) {
        return;
    }
    r = func_ov123_0209dc90(a);
    if (r != 2 && r != 1) {
        return;
    }
    {
        if (o->b0 == 0) {
            if (r == 1 || (r == 2 && o->b1 >= 1)) {
                o->f8 = 0;
                if (func_ov123_0209d388(0) == 0) {
                    return;
                }
                gp = func_ov123_0209d368();
                gq = func_ov123_0209d368();
                if (func_ov123_0209fbc4((s32) gp->p_f4[gq->fd]) == 0) {
                    return;
                }
                return;
            }
            o->b1 = o->b1 + 1;
            if (func_ov123_0209dce0(func_ov123_020a1d00(o)) == 0) {
                return;
            }
            return;
        }
        gp       = func_ov123_0209d368();
        t        = func_0200f510();
        gp->f184 = (s32) t;
        gp->f188 = (s32) (t >> 32);
        if (r != 1) {
            if (r != 2) {
                return;
            }
            if (func_ov123_0209d368()->b17c < 1) {
                return;
            }
        }
        o->f8 = 0;
        if (func_ov123_0209d368()->c15 == 3 || func_ov123_0209d368()->c15 == 2) {
            if (func_ov123_0209d388(1) == 0) {
                return;
            }
        } else {
            if (func_ov123_0209d388(0) == 0) {
                return;
            }
        }
        func_ov123_0209d368()->b17c = 0;
        func_ov123_0209d368()->f180 = 0;
        gp                          = func_ov123_0209d368();
        gp->f184                    = 0;
        gp->f188                    = 0;
        gp                          = func_ov123_0209d368();
        gq                          = func_ov123_0209d368();
        if (func_ov123_0209fc90((s32) gp->p_f4[gq->fd + 1]) == 0) {
            return;
        }
    }
}
