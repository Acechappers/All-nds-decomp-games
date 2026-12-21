/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203bed0(s32, void *);                 /* extern */
M2C_UNK func_0203bf64(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0203c028(void *);                          /* extern */
extern s32 data_020e2ef0;
extern M2C_UNK data_020e2ef4;

void func_0203bf98(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_0203bf64(arg0 + 0xC, 4);
    if (data_020e2ef0 == 0) {
        func_0203bf64(&data_020e2ef4, 4);
        data_020e2ef0 = 1;
    }
    func_0203bed0(func_0203c028(arg0), arg0);
}
