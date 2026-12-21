/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02045100(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204532c(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_020b0088;

void func_02041d68(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020b0088 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02045100(data_020b0088, arg0, arg1 + 0x05000200, arg2);
        return;
    }
    func_0204532c(arg0, arg1 + 0x05000200, arg2);
}
