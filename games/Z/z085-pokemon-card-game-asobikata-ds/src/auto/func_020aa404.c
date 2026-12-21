#include "engine.h"
#include "m2c.h"

void func_020aa07c(M2C_UNK);
void func_020aa4a4(M2C_UNK);
void func_020aa530(M2C_UNK, M2C_UNK);

extern M2C_UNK data_020ef914;
extern M2C_UNK data_020f13b0;

void func_020aa404(s32 arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020aa4a4(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x170)(arg0);
    func_020aa530((s32) &data_020f13b0, arg0);
    if (M2C_FIELD(&data_020ef914, s32 *, 4) != 0) {
        func_020aa530(M2C_FIELD(&data_020ef914, s32 *, 4) + 0x10E0, arg0);
    }
    func_020aa07c(arg0);
}
