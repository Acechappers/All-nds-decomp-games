#include "m2c.h"

s32 func_02070ca0(s32);                             /* extern */
M2C_UNK func_02082c58(void *);                      /* extern */
extern s32 data_020ee52c;

void func_02082bf8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_02070ca0(data_020ee52c);
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    func_02082c58(arg0);
}
