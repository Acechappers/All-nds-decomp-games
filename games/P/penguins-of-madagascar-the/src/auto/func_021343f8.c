/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_02168cb8;
extern s32 data_02168cbc;

void func_021343f8(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = data_02168cb8;
    }
    if (arg1 != NULL) {
        *arg1 = data_02168cbc;
    }
}
