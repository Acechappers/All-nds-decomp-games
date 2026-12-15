/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct {
    u32 lo : 8;
    u32 f100 : 1;
    u32 f200 : 1;
    u32 mode : 8;
    u32 hi : 14;
} SFlags;

typedef struct {
    u8 cnt;
    u8 pos;
    s16 scroll;
    s16 thumb;
    u16 range;
    SFlags fl;
    s16 c;
    s16 e;
    s16 ox;
    s16 vis;
} Sb;

typedef struct {
    u16 x0;
    u16 ay;
} Ar;

typedef struct {
    u16 unk_0;
    u16 y;
    u16 touch;
    u16 x;
} Tp;

void func_020037e8(int);
s32 FX_Div(s32, s32);
void func_ov117_020e39c8(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(Tp *);
s32 func_02008ff0(s32, s32);
void func_ov117_020e6554(s32, s32, s32);
void func_ov117_020e66bc(s32, s32, s32);
void func_ov117_020e6820(s32, s32, s32);
void func_ov117_020e698c(s32, s32, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov117_020e5f50(Ar *a, Sb *s) {
    s64 acc;
    s32 th;
    s32 rng;
    s32 e;
    s32 c;
    s64 step;
    s32 stepi;
    s32 tp;
    s32 top;
    s32 bot;
    s32 ratio;
    s32 r10;
    s32 n;
    s32 idx;
    s32 oldpos;
    s32 k;
    s32 j;
    s32 q;
    s32 limit;
    Tp t;
    if (s->cnt <= s->vis) {
        return;
    }
    func_020037e8(0x66);
    rng      = s->range;
    e        = s->e;
    c        = s->c;
    ratio    = FX_Div(s->vis << 12, s->cnt << 12);
    rng      = FxMul(ratio, rng);
    step     = FX_Div((s->range - rng) << 12, s->cnt - s->vis);
    s->thumb = (s32) (((s64) step * s->pos + 0x800) >> 12) >> 12;
    tp       = s->thumb;
    top      = tp + s->ox;
    bot      = tp + rng + 0x10 + s->ox;
    if (top > a->ay || a->ay > bot) {
        return;
    }
    s->fl.f200 = 1;
    stepi      = (s32) (((s64) step + 0x800) >> 12);
    limit      = e << 12;
    for (;;) {
        func_ov117_020e39c8();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&t) != 0);
        if (t.touch != 1) {
            break;
        }
        if (t.x != 0) {
            continue;
        }
        s->thumb = tp + (t.y - a->ay);
        if (s->thumb <= 0) {
            s->thumb = 0;
        }
        if (s->thumb >= s->range - rng) {
            s->thumb = s->range - rng;
        }
        s->pos = 0;
        n      = s->cnt - s->vis;
        if (n > 0) {
            j = 0;
            do {
                j++;
                if ((s->thumb << 12) <= (s32) (((s64) step * j + 0x800) >> 12)) {
                    break;
                }
                s->pos++;
            } while (j < s->cnt - s->vis);
        }
        r10        = func_02008ff0(s->thumb << 12, stepi + 8);
        s->fl.f100 = 1;
        ratio      = FX_Div(limit, stepi + 8);
        switch (s->fl.mode) {
            case 0:
                s->scroll = (FxMul(ratio, r10) + 0x40) >> 12;
                if (s->scroll <= e || s->thumb >= s->range - rng) {
                    s->scroll = e;
                }
                func_ov117_020e6554(1, 2, 0);
                break;
            case 2:
                s->scroll = (FxMul(ratio, r10) + 0x40) >> 12;
                if (s->scroll <= e || s->thumb >= s->range - rng) {
                    s->scroll = e;
                }
                func_ov117_020e66bc(1, 2, 0);
                break;
            case 4:
                s->scroll = (FxMul(ratio, r10) + 0x40) >> 12;
                if (s->scroll <= e || s->thumb >= s->range - rng) {
                    s->scroll = e;
                }
                func_ov117_020e6820(1, 2, 0);
                break;
            case 3:
                s->scroll = (FxMul(ratio, r10) + 0x40) >> 12;
                if (s->scroll <= e || s->thumb >= s->range - rng) {
                    s->scroll = e;
                }
                func_ov117_020e698c(1, 2, 0);
                break;
            case 1:
                s->scroll = ((FxMul(ratio, r10) + 0x40) >> 12) + (s->pos << 4);
                q         = (s->cnt - s->vis) << 4;
                if (s->scroll >= q || s->thumb >= s->range - rng) {
                    s->scroll = q;
                }
                break;
        }
    }
    n      = s->cnt - s->vis;
    idx    = 0;
    k      = 0;
    oldpos = s->pos;
    if (n > 0) {
        s32 half = (s32) ((step + 0x800) >> 12);
        th       = s->thumb;
        acc      = 0;
        do {
            if (th <= ((s32) ((acc + 0x800) >> 12) + half / 2) >> 12) {
                break;
            }
            idx++;
            acc += step;
            k++;
        } while (k < n);
    }
    switch (s->fl.mode) {
        case 0:
        case 2:
        case 3:
        case 4:
            if (oldpos == idx) {
                do {
                    func_ov117_020e39c8();
                    s->scroll += c;
                } while (s->scroll < 0);
            } else {
                do {
                    func_ov117_020e39c8();
                    s->scroll -= c;
                } while (s->scroll > e);
            }
            s->pos     = idx;
            s->fl.f100 = 0;
            s->scroll  = 0;
            switch (s->fl.mode) {
                case 0:
                    func_ov117_020e6554(1, 2, 0);
                    break;
                case 2:
                    func_ov117_020e66bc(1, 2, 0);
                    break;
                case 3:
                    func_ov117_020e698c(1, 2, 0);
                    break;
                case 4:
                    func_ov117_020e6820(1, 2, 0);
                    break;
            }
            break;
        case 1:
            e = idx << 4;
            if (oldpos == idx) {
                do {
                    func_ov117_020e39c8();
                    s->scroll += c;
                } while (s->scroll < e);
            } else {
                do {
                    func_ov117_020e39c8();
                    s->scroll -= c;
                } while (s->scroll > e);
            }
            s->pos     = idx;
            s->fl.f100 = 0;
            s->scroll  = e;
            break;
    }
    s->fl.f200 = 0;
    s->fl.f100 = 0;
}
