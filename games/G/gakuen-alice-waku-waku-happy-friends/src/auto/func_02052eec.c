#include "m2c.h"

M2C_UNK func_020292ac(s32, s16, s16, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_021135ac;
extern M2C_UNK data_0213e0a4;
extern M2C_UNK data_0213e148;

void func_02052eec(void *arg0, s32 arg1) {
    func_020292ac(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(&data_021135ac, s16 *, 0), M2C_FIELD(&data_021135ac, s16 *, 2),
                  &data_0213e0a4, *((M2C_UNK *) ((s8 *) &data_0213e148 + (arg1 * 4))));
}
