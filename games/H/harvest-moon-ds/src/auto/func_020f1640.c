#include "m2c.h"
typedef struct {
    u8 pad[0xd0];
    u8 f;
} O;
typedef struct {
    O *o;
    u8 pad4[0xc];
    s32 f10;
    u8 pad14[0xe];
    u8 b22 : 1;
    u8 b22r : 7;
    u8 pad23[0x2b];
    u8 b4e : 1;
    u8 b4er : 7;
    u8 pad4f[0x35];
    u8 f84;
    u8 pad85[2];
    u8 f87;
    u8 f88;
    u8 f89;
} S;
s32 func_020f1cc0(S *);
s32 func_020f2704(S *);
s32 func_020f27dc(S *);
s32 func_020f2804(S *);
s32 func_020f2950(S *);
s32 func_020ac4f8(s32);
void func_020ac304(s32, s32, s32);
static inline s32 kind(S *s) {
    switch (s->f84) {
        case 0:
            return 2;
        case 4:
            return 0;
        case 5:
            return 1;
        default:
            return -1;
    }
}
s32 func_020f1640(S *self) {
    s32 r = 0;
    if (self->f87 != 0) {
        r = func_020f1cc0(self);
    }
    switch (r) {
        case 1:
            self->f88 = func_020f2704(self);
            if (self->f88 == 0x3b) {
                self->b22 = 0;
                self->b4e = 0;
                return 0;
            }
            func_020ac304(self->f88, 0, -1);
            break;
        case 2:
            self->f88 = func_020f27dc(self);
            if (self->f88 == 0x3b) {
                self->b22 = 0;
                self->b4e = 0;
                return 0;
            }
            func_020ac304(self->f88, 0, -1);
            break;
        case 3:
            self->f88 = func_020f2804(self);
            if (self->f88 == 0x3b) {
                self->b22 = 0;
                self->b4e = 0;
                return 0;
            }
            self->f89 = func_020f2950(self);
            if (func_020ac4f8(self->f88) < self->f89) {
                self->f10 = 1;
            }
            func_020ac304(self->f88, self->f89, kind(self));
            break;
        case 4:
            if (self->o->f != 0) {
                func_020ac304(self->f88, self->f89, kind(self));
            } else {
                self->f88 = 0x3b;
                self->b22 = 0;
                self->b4e = 0;
                return 0;
            }
            break;
    }
    self->b22 = 0;
    self->b4e = 0;
    return r;
}
