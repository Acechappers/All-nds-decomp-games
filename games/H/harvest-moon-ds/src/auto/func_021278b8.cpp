#include "m2c.h"
struct O {
    void *vt;
    u8 p[6];
    u8 flag;
    u8 p2;
    s32 pad;
    s32 x;
    s32 y;
    u8 p3[5];
    u8 b1d;
};
extern "C" {
extern s8 data_021949bc[];
extern u8 *data_021c8c5c;
extern u16 data_0215d1a0;
void func_020f3fe0(void *, s32);
s16 *func_020f3610(void *);
void func_020f3778(void *, s32, s32);
void func_020f3754(void *, s32);
void func_020f3c14(void *, s32);
void func_020f3b20(void *, s32, s32);
void func_020f3630(void *);
void func_020f3c1c(void *, s32);
void func_020f3c68(void *, s32);
void *func_021278b8(u8 *self) {
    func_020f3fe0(self, 0xAF);
    *(void **) self        = data_021949bc;
    *(u8 **) (self + 0x74) = data_021c8c5c + 0x61E8;
    s32 y                  = self[0xA] ? *(s32 *) (self + 0x14) >> 8 : func_020f3610(self)[1];
    s32 x                  = self[0xA] ? *(s32 *) (self + 0x10) >> 8 : func_020f3610(self)[0];
    func_020f3778(self, x, y);
    func_020f3754(self, 1);
    self[0x1D] = 2;
    func_020f3c14(self, 3);
    func_020f3b20(self, 0, 2);
    func_020f3630(self);
    func_020f3c1c(self, data_0215d1a0 & 0xFF);
    func_020f3c68(self, 1);
    return self;
}
}
