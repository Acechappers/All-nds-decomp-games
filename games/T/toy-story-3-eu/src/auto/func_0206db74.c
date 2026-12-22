#include "engine.h"
#include "m2c.h"

void func_0206d984(M2C_UNK, M2C_UNK);
void func_02071b68(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a02ec(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021be7f4;

void func_0206db74(s32 arg0) {
    if (M2C_FIELD(&data_021be7f4, s32 *, 4) != 0) {
        func_02071b68(M2C_FIELD(&data_021be7f4, s32 *, 4) + 0x100, (s32) func_0206d984, arg0);
        return;
    }
    func_020a02ec(0x40000, (s32) func_0206d984, arg0);
}
