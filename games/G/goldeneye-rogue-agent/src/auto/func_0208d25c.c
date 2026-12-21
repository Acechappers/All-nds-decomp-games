/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202410c();                            /* extern */
M2C_UNK func_02032c1c(void *);                      /* extern */
M2C_UNK func_0208cbe0(void *);                      /* extern */
M2C_UNK func_0208ce38(void *);                      /* extern */
extern M2C_UNK data_020ba5ac;
extern M2C_UNK data_020bd304;

void *func_0208d25c(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0202410c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba5ac;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x1002;
    M2C_FIELD(arg0, s16 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAE)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAC)   = (s16) M2C_FIELD(arg0, s16 *, 0xAE);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd304;
    func_02032c1c(arg0 + 0xE4);
    func_02032c1c(arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x140) = arg2;
    M2C_FIELD(arg0, s32 *, 0x144) = arg4;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x44)  = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x11C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x120) = arg5;
    func_0208ce38(arg0);
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    func_0208cbe0(arg0);
    return arg0;
}
