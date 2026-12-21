#include "engine.h"
#include "m2c.h"

void func_02015c7c(M2C_UNK, M2C_UNK);
M2C_UNK func_02015c8c(M2C_UNK);

void func_0200ee6c(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg1, u8 *, 0x1E9) = (u8) func_02015c8c(2);
        M2C_FIELD(arg1, u8 *, 0x1EA) = (u8) func_02015c8c(3);
        return;
    }
    func_02015c7c(2, (s32) M2C_FIELD(arg1, u8 *, 0x1E9));
    func_02015c7c(0, (s32) M2C_FIELD(arg1, u8 *, 0x1E9));
    func_02015c7c(3, (s32) M2C_FIELD(arg1, u8 *, 0x1EA));
    func_02015c7c(1, (s32) M2C_FIELD(arg1, u8 *, 0x1EA));
}
