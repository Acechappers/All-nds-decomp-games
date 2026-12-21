#include "m2c.h"

M2C_UNK func_020546bc(M2C_UNK *);                   /* extern */
M2C_UNK func_02057f40(M2C_UNK *);                   /* extern */
M2C_UNK func_02063990(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0206b260(M2C_UNK *);                   /* extern */
M2C_UNK func_02097a78(void *);                      /* extern */
extern M2C_UNK data_0213e818;
extern M2C_UNK data_0213e84c;
extern M2C_UNK data_0213f0b0;
extern M2C_UNK data_021cef2c;

void func_020967d0(void *arg0) {
    func_02063990(&data_0213f0b0, 1);
    func_02057f40(&data_0213e84c);
    func_0206b260(&data_021cef2c);
    func_020546bc(&data_0213e818);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xB0)  = -1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_02097a78(arg0 + 0xB8);
}
