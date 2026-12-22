#include "m2c.h"

M2C_UNK func_020a161c(void *);                      /* extern */
extern s32 data_021b03fc;

void *func_0207b384(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == data_021b03fc) {
        data_021b03fc = 0;
    }
    func_020a161c(arg0);
    return arg0;
}
