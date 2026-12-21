#include "m2c.h"

extern M2C_UNK data_0210e730;
extern M2C_UNK data_0210e748;

void func_0202e6bc(void *arg0) {
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x14), s32 *, 8) == -1) {
        M2C_FIELD(arg0, s32 *, 0) = 0x3E8000;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(&data_0210e730, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(&data_0210e730, s32 *, 4);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) ((u16 *) &data_0210e748)[M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x14), s32 *, 8)];
}
