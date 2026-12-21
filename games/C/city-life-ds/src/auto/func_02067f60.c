#include "m2c.h"

extern M2C_UNK *data_020afe08;
extern M2C_UNK *data_020afe0c;
extern M2C_UNK *data_020afe10;
extern M2C_UNK *data_020afe14;
extern M2C_UNK func_02067e98;
extern M2C_UNK func_02067ef8;
extern M2C_UNK func_02067f00;
extern M2C_UNK func_02067f58;

void func_02067f60(void) {
    data_020afe08 = &func_02067e98;
    data_020afe0c = &func_02067ef8;
    data_020afe10 = &func_02067f00;
    data_020afe14 = &func_02067f58;
}
