#include "engine.h"
#include "m2c.h"

M2C_UNK func_020a3260(M2C_UNK);
M2C_UNK func_020a3b2c(M2C_UNK);
void func_020a45ec(M2C_UNK, M2C_UNK);
void func_020a45fc(M2C_UNK, M2C_UNK);

void func_020a3d88(s32 arg0) {
    if (func_020a3b2c(arg0) != 0) {
        func_020a45fc(*(M2C_UNK *) arg0, (s32) ((u32) (*(u16 *) func_020a3260(arg0) << 0x13) >> 0x1B));
        return;
    }
    func_020a45ec(*(M2C_UNK *) arg0, (s32) ((u32) (*(u16 *) func_020a3260(arg0) << 0x13) >> 0x1B));
}
