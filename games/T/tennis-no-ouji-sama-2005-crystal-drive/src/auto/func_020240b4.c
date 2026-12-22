/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0202688c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020269d0(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_02042370;

void func_020240b4(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02042370 != -1) {
        func_0202688c(data_02042370, arg0, arg1 + 0x05000000, arg2);
        return;
    }
    func_020269d0(arg0, arg1 + 0x05000000, arg2);
}
