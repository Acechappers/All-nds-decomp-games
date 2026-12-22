#include "m2c.h"
void func_020301bc(void *, s32, s32, s32, s32);
extern s32 data_02186128;
void **func_0203cf2c(void **self, s32 a, s32 b) {
    func_020301bc(self, a, b, 1, 1);
    *self = &data_02186128;
    return self;
}
