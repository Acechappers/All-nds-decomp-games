#include "m2c.h"

M2C_UNK func_02062d98();                            /* extern */
extern s32 data_0213d600;
extern s32 data_02158620;
extern s32 data_02158624;
extern s32 data_02158628;

void func_02029a78(void) {
    if (data_02158628 != 0) {
        func_02062d98();
    }
    data_02158628 = 0;
    data_02158624 = 0;
    data_02158620 = 0;
    data_0213d600 = 1;
}
