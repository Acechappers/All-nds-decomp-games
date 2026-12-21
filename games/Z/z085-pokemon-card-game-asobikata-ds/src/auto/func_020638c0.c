#include "engine.h"
#include "m2c.h"

M2C_UNK func_02023f54(void);
void func_02024090(M2C_UNK);
void func_02063a74(M2C_UNK);
void func_02063c40(M2C_UNK);

void func_020638c0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02063c40(arg0);
    func_02063a74(arg0);
    func_02024090(func_02023f54());
}
