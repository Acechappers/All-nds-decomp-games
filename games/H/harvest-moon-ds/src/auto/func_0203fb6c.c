#include "m2c.h"
void func_020301bc(void *, s32, s32, s32, s32);
extern s32 data_021870c4;
void **func_0203fb6c(void **self, s32 a, s32 b) {
    func_020301bc(self, a, b, 1, 1);
    *self = &data_021870c4;
    return self;
}
