#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_0201724c;

void func_02003eb4(s8 *p);
void func_020052d0(s8 *p);
void func_020052d4(s8 *p);
void func_020c8b34(s8 *p);
void func_02021258(s8 *a0, s32 a1, Arg_0201724c *a2);
void func_020213d0(s8 *p);
extern s32 data_0217c628;
extern s32 data_0217c638;
extern s32 data_02180f40;

s8 *func_0201724c(s8 *self) {
    Arg_0201724c arg;
    func_020052d0(self + 0x1DB0);
    func_020052d4(self + 0x1DA4);
    *(void **) self = &data_02180f40;
    arg.p           = &data_0217c638;
    arg.a           = -1;
    arg.b           = 3;
    func_02021258(self + 0xC, 0, &arg);
    *(void **) (self + 0xC) = &data_0217c628;
    func_020213d0(self + 0xC);
    func_020052d0(self + 0x24);
    func_020052d4(self + 0x18);
    func_02003eb4(self);
    func_020c8b34(self);
    return self;
}
