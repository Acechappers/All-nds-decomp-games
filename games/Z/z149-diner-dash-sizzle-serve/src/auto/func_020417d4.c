/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02040b80();                                /* extern */
M2C_UNK func_02045208(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_0204535c(M2C_UNK, s32, u32);           /* extern */
extern s32 data_020b0088;

void func_020417d4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02040b80();
    if ((data_020b0088 != -1) && (arg2 > 0x30U)) {
        func_02045208(data_020b0088, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0204535c(arg0, temp_ip + arg1, arg2);
}
