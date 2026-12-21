#include "engine.h"
#include "m2c.h"

void func_020323e8(M2C_UNK, M2C_UNK);
void func_02032480(M2C_UNK, M2C_UNK);
void func_02032498(M2C_UNK, M2C_UNK);
void func_02032be0(M2C_UNK);

extern M2C_UNK data_0210eed8;

void func_020322dc(s32 arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0x14) + *((M2C_UNK *) ((s8 *) &data_0210eed8 + (M2C_FIELD(arg0, s32 *, 0x44) << 6)))), u16 *,
                  0x12) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    func_02032be0(arg0);
    func_02032480(arg0, M2C_FIELD(arg0, s32 *, 0x4C));
    func_02032498(arg0, M2C_FIELD(arg0, s32 *, 0x50));
    func_020323e8(arg0, M2C_FIELD(arg0, s32 *, 0x38));
}
