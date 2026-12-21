/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02093234();                                /* extern */
M2C_UNK func_020a1600(s32, M2C_UNK, s32 *, s32 *);  /* extern */
extern M2C_UNK data_020e1f60;

void func_020aefa8(s32 *arg0, s32 *arg1) {
    if ((func_02093234() != 0) && (M2C_FIELD(&data_020e1f60, u8 *, 7) == 2)) {
        func_020a1600(0x3E9, 0, arg0, arg1);
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
}
