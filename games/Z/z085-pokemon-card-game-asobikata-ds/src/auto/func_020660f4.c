#include "engine.h"
#include "m2c.h"

void func_0206611c(M2C_UNK);
void func_02066324(M2C_UNK);
void func_020a7214(void);

void func_020660f4(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x620) == 0) {
        return;
    }
    func_0206611c(arg0);
    func_02066324(arg0);
    func_020a7214();
}
