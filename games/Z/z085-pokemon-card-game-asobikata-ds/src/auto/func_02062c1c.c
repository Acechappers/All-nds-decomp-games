#include "engine.h"
#include "m2c.h"

M2C_UNK func_02023f54(void);
void func_02024090(M2C_UNK);
void func_02062d7c(M2C_UNK);
void func_02062f2c(M2C_UNK);

void func_02062c1c(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02062f2c(arg0);
    func_02062d7c(arg0);
    func_02024090(func_02023f54());
}
