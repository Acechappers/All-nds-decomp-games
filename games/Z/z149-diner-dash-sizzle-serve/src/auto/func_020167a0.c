#include "m2c.h"

M2C_UNK func_02044bbc();                            /* extern */
extern M2C_UNK data_020b7a20;

void func_020167a0(s32 arg0) {
    do {
        func_02044bbc();
    } while ((s32) (M2C_FIELD(&data_020b7a20, volatile s32 *, 0x20) + arg0) >
             (s32) M2C_FIELD(&data_020b7a20, volatile s32 *, 0));
    M2C_FIELD(&data_020b7a20, volatile s32 *, 0x20) = (s32) M2C_FIELD(&data_020b7a20, volatile s32 *, 0);
}
