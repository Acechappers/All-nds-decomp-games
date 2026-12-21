/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02045208(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204535c(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_020b0088;

void func_02041ca4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020b0088 != -1) && ((u32) arg2 > 0x30U)) {
        func_02045208(data_020b0088, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_0204535c(arg0, arg1 + 0x07000000, arg2);
}
