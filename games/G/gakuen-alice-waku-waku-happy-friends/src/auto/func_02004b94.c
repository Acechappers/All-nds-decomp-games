/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02008574(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02008710(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0212e264;

void func_02004b94(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0212e264 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02008574(data_0212e264, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_02008710(arg0, arg1 + 0x05000600, arg2);
}
