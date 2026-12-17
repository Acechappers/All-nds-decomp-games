/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0200bb94(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200bf04(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_020b9ca4;

void func_02008078(s32 arg0, s32 arg1, s32 arg2) {
    if (data_020b9ca4 != -1) {
        func_0200bb94(data_020b9ca4, arg0, arg1 + 0x05000000, arg2);
        return;
    }
    func_0200bf04(arg0, arg1 + 0x05000000, arg2);
}
