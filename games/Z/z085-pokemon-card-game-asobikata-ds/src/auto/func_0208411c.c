#include "m2c.h"

extern s32 data_020eed88;
extern s32 data_020eed94;
extern s32 data_020eeda4;
extern s32 data_020eedac;

void func_0208411c(void *arg0) {
    data_020eeda4 = M2C_FIELD(arg0, s32 *, 8);
    data_020eedac = 0;
    data_020eed88 = data_020eed94;
}
