#include "m2c.h"
struct S {
    u8 p0[4];
    s32 type;
    u8 p8[8];
    s32 x10[4];
    s32 x20;
    u8 p24[0x10];
    u8 x34;
    u8 p35[2];
    u8 x37;
    s32 x38;
    s32 x3c;
};
extern "C" {
void func_020c4ec4(s32);
void func_020f3c84(s32 *);
void func_0212eac0(s32 *);
void func_0212eb34(s32 *);
s32 func_020f3cfc(S *self, s32 arg1) {
    s32 t = self->type;
    if (t == 2 || t == 3 || t == 4 || t == 7 || t == 0xE || t == 1 || t == 0x33) {
        if (self->x20 != 0) {
            if (self->x37 == 0 && arg1 == 0) {
                if (self->x3c != 4 && self->x3c != 5) {
                    self->x34 = 0;
                    func_0212eac0(&self->x20);
                }
            }
            func_0212eb34(&self->x20);
        }
    } else if (t == 0x32) {
        if (self->x20 != 0) {
            if (self->x37 == 0 && arg1 == 0) {
                if (self->x3c != 7 && self->x3c != 4 && self->x3c != 5 && self->x3c != 8) {
                    self->x34 = 0;
                    func_0212eac0(&self->x20);
                }
            }
            func_0212eb34(&self->x20);
        }
    } else if (t == 0) {
        if (self->x20 != 0) {
            if (self->x37 == 0 && arg1 == 0) {
                self->x34 = 0;
                func_0212eac0(&self->x20);
                s32 m = self->x3c;
                if (m == 1 || m == 36 || m == 20) {
                    func_020c4ec4(1);
                    func_0212eb34(&self->x20);
                    return 1;
                } else if (m == 2 || m == 23 || m == 34 || m == 33 || m == 18) {
                    func_020c4ec4(2);
                    func_0212eb34(&self->x20);
                    return 1;
                } else if (m == 17) {
                    func_020c4ec4(3);
                    func_0212eb34(&self->x20);
                    return 1;
                }
            }
            func_0212eb34(&self->x20);
        }
    } else {
        func_020f3c84(self->x10);
    }
    return 0;
}
}
