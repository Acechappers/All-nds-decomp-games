#include "m2c.h"

void func_020301bc(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_021838d4;

void *func_02030e1c(void *self, s32 a1, s32 a2) {
    func_020301bc(self, a1, a2, 1, 1);
    *(void **) self = &data_021838d4;
    return self;
}
