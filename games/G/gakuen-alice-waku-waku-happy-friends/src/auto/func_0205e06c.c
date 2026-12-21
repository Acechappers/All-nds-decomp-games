#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0205bbb4(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK func_0205e014;

s32 func_0205e06c(s32 arg0) {
    func_02019854(arg0 + 0xA4, 3, 0xC, &func_0205e014);
    func_0205bbb4(arg0 + 0x9C);
    func_02062d8c(arg0);
    return arg0;
}
