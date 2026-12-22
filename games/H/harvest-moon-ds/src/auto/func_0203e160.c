#include "m2c.h"
void func_0202f31c(void *, s32, s32, s32, s32, s32);
extern s32 data_02186c68;
void **func_0203e160(void **self, s32 a, s32 b) {
    func_0202f31c(self, a, b, 1, 1, 0);
    *self = &data_02186c68;
    return self;
}
