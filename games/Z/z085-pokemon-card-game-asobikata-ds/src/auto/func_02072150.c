#include "m2c.h"

M2C_UNK func_02080668(void *);                      /* extern */
extern s32 data_020de44c;

void func_02072150(void *arg0, void *arg1) {
    if (data_020de44c == 2) {
        func_02080668(arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
