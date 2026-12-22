#include "m2c.h"
void func_020301bc(void *, s32, s32, s32, s32);
s32 func_020a8454(s32);
extern s32 data_02184234;
void *func_02033fdc(s8 *self, s32 a, s32 b, s32 c) {
    func_020301bc(self, a, b, 1, 1);
    *(void **) self                = &data_02184234;
    M2C_FIELD(self, s32 *, 0xBAA8) = -1;
    M2C_FIELD(self, s32 *, 0xBAB0) = c;
    M2C_FIELD(self, s32 *, 0xBAA4) = func_020a8454(c);
    return self;
}
