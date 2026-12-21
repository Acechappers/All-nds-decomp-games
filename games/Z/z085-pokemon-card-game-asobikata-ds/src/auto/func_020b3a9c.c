#include "engine.h"
#include "m2c.h"

void func_020b2ad0(M2C_UNK);

extern u16 data_020f2004;

void func_020b3a9c(s32 arg0) {
    data_020f2004 |= (u16) arg0;
    func_020b2ad0(arg0);
}
