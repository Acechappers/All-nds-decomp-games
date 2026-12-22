#include "m2c.h"
typedef struct {
    u8 pad[0x10];
    u16 f10;
    u8 f12;
    u8 f13;
} T;
typedef struct {
    u8 pad[5];
    s8 dir;
} D;
typedef struct {
    u8 p0[0x5cc];
    u8 f5cc[0x10];
    s32 f5dc;
    s32 f5e0;
    u8 p5e4[0x5C];
    u8 f640[0x24];
    u8 f664[0x144];
    T *f7a8;
    u8 p7ac[0x2c];
    s32 f7d8;
} S;
typedef struct {
    void *p;
    s32 n;
    s32 pad[8];
} Q;
extern D *func_020f3610(void *);
extern void func_0210fe88(void *, s32, s32, s32);
extern void func_02111c74(void *, s32);
extern void func_02111c84(void *, s32);
extern void func_021175f0(void *, void *, s32, s32);
extern void func_02002228(s32, void *);
extern s8 data_0217c7e8[];
void func_021276e0(S *self, s32 a, s32 b, s32 c) {
    s32 dx, dy;
    Q q;
    switch (func_020f3610(self->f5cc)->dir) {
        case 0:
            dx = 0;
            dy = -16;
            break;
        case 1:
            dx = 16;
            dy = 0;
            break;
        case 2:
            dx = 0;
            dy = 16;
            break;
        case 3:
            dx = -16;
            dy = 0;
            break;
    }
    {
        s32 d = func_020f3610(self->f5cc)->dir;
        func_0210fe88(self->f5cc, d, 0x20, 0);
    }
    func_02111c74(self->f5cc, 0xc);
    func_02111c84(self->f5cc, 1);
    self->f7a8->f10 = a;
    self->f7a8->f12 = b;
    self->f7a8->f13 = c;
    func_021175f0(self->f640 + 0x24, (u8 *) self->f7a8 + 0x10, self->f5dc + (dx << 8), self->f5e0 + (dy << 8));
    {
        Q *pq = &q;
        s32 t = self->f7d8;
        pq->p = data_0217c7e8;
        pq->n = 0xb;
        func_02002228(t, pq);
    }
}
