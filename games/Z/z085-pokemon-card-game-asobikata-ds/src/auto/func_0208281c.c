#include "m2c.h"

extern s32 data_020eed88;
extern s32 data_020eed94;
extern s32 data_020eedac;

void func_0208281c(void *arg0) {
    data_020eedac = M2C_FIELD(arg0, s32 *, 0x1C);
    data_020eed88 = data_020eed94;
}
