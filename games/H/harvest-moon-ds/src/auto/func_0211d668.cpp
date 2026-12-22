#include "m2c.h"
struct S {
    s32 a, b, c, d, e;
};
extern "C" {
u8 *func_020f3630(void *);
void func_0210fe88(void *, s32, s32, s32);
void func_02111c74(void *, s32);
void func_0211bbbc(void *);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0211d668(u8 *self) {
    s32 n = *(s8 *) (func_020f3630(self) + 5);
    func_0210fe88(self, n, 0, 0);
    *(u8 *) (*(u8 **) (self + 0x200) + 0xA0) = 0;
    u8 m                                     = self[0x646];
    if (m != 0x22) {
        func_02111c74(self, m);
        s32 old = *(s32 *) (self + 0x650);
        if (old != 0x4C) {
            func_0210fe88(self, n, old, 0);
            *(s32 *) (self + 0x650) = 0x4C;
        }
        self[0x646] = 0x22;
    } else {
        func_02111c74(self, 0);
    }
    self[0xB5] = 0;
    self[0xFD] = 0;
    func_0211bbbc(self);
    if (self[0x635]) {
        self[0x635] = 0;
        func_0212fe94((void *) (*(s32 *) (self + 0x1E0) + 8), 0x365, 0, 0, 0, 0, 0, 0, 0);
    }
    self[0x6B8] = 0;
}
}
