#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020c8b28(s32);
void *func_020fb190(s32, void *);
void func_02140988(void *, s32);
void func_0213f32c(void);
void func_0213f344(void *, s32, s32);
void func_0213f3a8(void);
void func_02001d20(S *, void *, u16, s32, s32, s32, s32);
void func_020c8b40(void *);
void func_02001c3c(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020c8b28(0x60);
    res         = func_020fb190(a1, buf);
    func_02140988(buf, 0x60);
    func_0213f32c();
    func_0213f344(buf, (row << 9) + (col << 5), 0x60);
    func_0213f3a8();
    func_02001d20(self, res, self->count, a2, row, col, 1);
    func_020c8b40(buf);
    func_020c8b40(res);
}
