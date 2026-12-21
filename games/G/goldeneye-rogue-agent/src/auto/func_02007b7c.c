/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200659c();                                /* extern */
M2C_UNK func_0200bb94(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_0200bf04(M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 data_020b9764;

void func_02007b7c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;

    temp_ip = func_0200659c();
    if (data_020b9764 != -1) {
        func_0200bb94(data_020b9764, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0200bf04(arg0, temp_ip + arg1, arg2);
}
