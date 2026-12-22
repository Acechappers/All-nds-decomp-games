#include "m2c.h"
extern "C" {
typedef struct {
    s32 v[4];
} R4;
typedef struct {
    s32 a;
    R4 r;
} T;
extern u8 *data_021c8c5c;
extern u8 data_02187224[];
extern u8 data_02187228[];
extern u8 data_0218722c[];
extern u8 data_02187230[];
extern T data_02180fb0;
void func_0202475c(void *, s32, s32, s32, s32);
void func_02017904(void *, void *, s32);
void func_0202ffa8(void *, s32, s32, s32, s32, s32, s32);
void func_0202bfbc(void *, void *, s32, s32, void *);
void func_02040398(u8 *self) {
    s32 n;
    s32 i;
    func_0202475c(self + 0x2ac + 0xb800, 0x32, *(s32 *) (self + 0x3210), 3, 0);
    n                        = (u16) (*(u16 *) (self + 0xbab4) + *(u16 *) (self + 0xbab6));
    *(s32 *) (self + 0x3210) = n;
    func_02017904(self + 0x2b8 + 0xb800, self + 0x2ac + 0xb800, 0);
    func_02017904(self + 0x2e8 + 0xb800, self + 0x2ac + 0xb800, 1);
    func_02017904(self + 0x318 + 0xb800, self + 0x2ac + 0xb800, 2);
    func_02017904(self + 0x348 + 0xb800, self + 0x2ac + 0xb800, 3);
    *(s32 *) (self + 0xbaa8) = *(s32 *) (self + 0x320c);
    i                        = (*(s32 *) (self + 0x320c))++;
    func_0202ffa8(self, 0x38, 0x12, (s32) (self + 0xb60 + 0x2000 + i * 0x1c), *(s32 *) (self + 0xbaa4), 0, 0);
    self[*(s32 *) (self + 0xbaa8) * 0x1c + 0x2b70] = 1;
    if (data_021c8c5c[0x8e5c] == 2) {
        func_0202bfbc(self + 0x3f8 + 0x3400, self + 0x1a4 + 0x1c00, 8, 1, data_02187224);
    } else if (data_021c8c5c[0x8e5c] == 3) {
        func_0202bfbc(self + 0x3f8 + 0x3400, self + 0x1a4 + 0x1c00, 8, 1, data_02187228);
    } else if (data_021c8c5c[0x8e5c] == 4) {
        func_0202bfbc(self + 0x3f8 + 0x3400, self + 0x1a4 + 0x1c00, 8, 1, data_0218722c);
    } else if (data_021c8c5c[0x8e5c] == 5) {
        func_0202bfbc(self + 0x3f8 + 0x3400, self + 0x1a4 + 0x1c00, 8, 1, data_02187230);
    } else if (data_021c8c5c[0x8e5c] == 1) {
        func_0202bfbc(self + 0x3f8 + 0x3400, self + 0x1a4 + 0x1c00, 8, 1, data_02187228);
    }
    {
        T t;
        t.a                            = data_02180fb0.a;
        t.r.v[0]                       = data_02180fb0.r.v[0];
        t.r.v[1]                       = data_02180fb0.r.v[1];
        t.r.v[2]                       = data_02180fb0.r.v[2];
        t.r.v[3]                       = data_02180fb0.r.v[3];
        *(s32 *) (self + 0x3814)       = t.a;
        *(R4 *) (self + 0x18 + 0x3800) = t.r;
    }
}
}
