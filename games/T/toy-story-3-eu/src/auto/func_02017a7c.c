#include "engine.h"
#include "m2c.h"

void func_020171c8(M2C_UNK);

extern u16 data_021aa8ec;

void func_02017a7c(s32 arg0) {
    data_021aa8ec |= (u16) arg0;
    func_020171c8(arg0);
}
