#include "m2c.h"
struct P {
    s16 x;
    s16 y;
};
extern "C" {
void func_02003eb4(void *);
s32 func_02003fa8(s32);
void func_020052d0(void *);
void func_020052d4(void *);
void func_02021258(void *, s32, void *);
void func_020213d0(void *);
void func_02024740(void *);
void func_020ba608(s32);
void func_020c8b34(void *);
void func_020c9880(s32);
void func_020cb16c(void *);
void func_020d0ba0(void *);
void func_020e311c(void *);
void func_020f5b34(void *);
void func_020fc77c(void *);
void func_0210186c(void *);
void func_0211d664(void *);
void func_02128868(void *);
void func_0212b164(void *);
void func_0212cfc4(void *, s32);
extern s32 data_0217c5c0;
extern s32 data_0217c628;
extern s32 data_0217c638;
extern s32 data_0217c648;
extern s32 data_02180f40;
extern u8 *data_021c8c5c;
extern s32 data_022beb04;
extern s32 data_022c49c8;
struct T {
    s32 *vt;
    s32 a;
    s32 b;
    s32 pad[8];
};
void *func_0200473c(u8 *self) {
    *(s32 **) self                                 = &data_0217c5c0;
    P *arr                                         = (P *) (data_021c8c5c + 0x7814);
    s32 v                                          = *(s32 *) (self + 0x1EB4) >> 8;
    arr[func_02003fa8(*(s32 *) (self + 0x1EB0))].x = v;
    s32 w                                          = *(s32 *) (self + 0x1EB8) >> 8;
    arr[func_02003fa8(*(s32 *) (self + 0x1EB0))].y = w;
    func_020d0ba0(*(u8 **) (self + 0x4470) + 0x35C4);
    func_020fc77c(*(u8 **) (self + 0x4470) + 0x323C);
    func_0212b164(*(u8 **) (self + 0x4470) + 0x35E8);
    func_020e311c(*(u8 **) (self + 0x4470) + 0x3310);
    func_02128868(*(u8 **) (self + 0x4470) + 0x35F0);
    func_0210186c(*(u8 **) (self + 0x4470) + 0x394);
    func_0211d664(*(u8 **) (self + 0x4470) + 0x5CC);
    func_020cb16c(&data_022beb04);
    func_020c9880(0);
    func_020ba608(0);
    func_0212cfc4(&data_022c49c8, 0);
    func_020f5b34(self + 0x1EC0);
    *(s32 **) (self + 0x1DA4) = &data_0217c648;
    func_02024740(self + 0x1DA4);
    *(s32 **) self = &data_02180f40;
    T t;
    t.vt = &data_0217c638;
    t.a  = -1;
    t.b  = 3;
    func_02021258(self + 0xC, 0, &t);
    *(s32 **) (self + 0xC) = &data_0217c628;
    func_020213d0(self + 0xC);
    func_020052d0(self + 0x24);
    func_020052d4(self + 0x18);
    func_02003eb4(self);
    func_020c8b34(self);
    return self;
}
}
