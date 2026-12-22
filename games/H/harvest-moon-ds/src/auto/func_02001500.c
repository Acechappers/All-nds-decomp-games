#include "m2c.h"
extern s32 data_0217c460;
void *func_02001500(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0)    = &data_0217c460;
    M2C_FIELD(arg0, s16 *, 0x804) = 0;
    return arg0;
}
