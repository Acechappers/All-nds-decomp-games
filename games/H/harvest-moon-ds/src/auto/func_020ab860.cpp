/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
s32 func_020aae40(s32);
s32 func_020ab0ac(s32);
void func_020c4b94(void *, void *);
void func_020c49e0(void *, s32);
s32 func_020a31e4(void *);
s32 func_020a7f3c(s32);
extern s32 data_0217e350[];
extern s8 data_02192db8[];
}
struct Clock {
    s8 *vt;
    inline Clock() {
        vt = data_02192db8;
    }
};
struct Self {
    s32 f4;
    virtual void v0();
    virtual void v1();
    virtual u32 now();
};
static inline u32 now(Self *s) {
    return s->now();
}
static inline u32 day(Self *s) {
    return (now(s) / 36000) % 30;
}
static inline u32 season(Self *s) {
    return (now(s) / 1080000) % 4;
}
extern "C" void func_020ab860(Self *self, s32 kind) {
    s32 id;
    *(s32 **) self = data_0217e350;
    self->f4       = -1;
    switch (kind) {
        case 2:
            if (!func_020aae40(0xFF)) {
                return;
            }
            if (func_020aae40(0x10A)) {
                return;
            }
            id = func_020ab0ac(0x6C);
            break;
        case 3:
            if (!func_020aae40(0xCA)) {
                return;
            }
            if (func_020aae40(0xCB)) {
                return;
            }
            id = func_020ab0ac(0x6D);
            break;
        case 4:
            if (!func_020aae40(0xD0)) {
                return;
            }
            if (func_020aae40(0xD1)) {
                return;
            }
            id = func_020ab0ac(0x6E);
            break;
        case 7:
            if (!func_020aae40(0xD7)) {
                return;
            }
            if (func_020aae40(0xD8)) {
                return;
            }
            id = func_020ab0ac(0x6F);
            break;
        case 0xE:
            if (!func_020aae40(0xDD)) {
                return;
            }
            if (func_020aae40(0xDF)) {
                return;
            }
            id = func_020ab0ac(0x70);
            break;
        case 0x2D:
            if (!func_020aae40(0x105)) {
                return;
            }
            if (func_020aae40(0x106)) {
                return;
            }
            id = func_020ab0ac(0x76);
            break;
        case 0x33:
            if (!func_020aae40(0x10C)) {
                return;
            }
            if (func_020aae40(0x10D)) {
                return;
            }
            id = func_020ab0ac(0x77);
            break;
        case 0x32:
            if (!func_020aae40(0x117)) {
                return;
            }
            if (func_020aae40(0x118)) {
                return;
            }
            id = func_020ab0ac(0x78);
            break;
        case 0x31:
            if (!func_020aae40(0x11D)) {
                return;
            }
            if (func_020aae40(0x11E)) {
                return;
            }
            id = func_020ab0ac(0x79);
            break;
        default:
            return;
    }
    Clock c;
    func_020c4b94(self, &c);
    func_020c49e0(self, 7 - id);
    for (;;) {
        u8 d;
        for (;;) {
            if (func_020a31e4(self) == -1) {
                break;
            }
            func_020c49e0(self, 1);
        }
        u32 dd = day(self);
        u32 ss = season(self);
        d      = ss * 30 + dd;
        if (d == 0x72) {
            func_020c49e0(self, 1);
            continue;
        }
        if (d == func_020a7f3c(kind)) {
            func_020c49e0(self, 1);
            continue;
        }
        if (d != func_020a7f3c(0)) {
            return;
        }
        func_020c49e0(self, 1);
    }
}
