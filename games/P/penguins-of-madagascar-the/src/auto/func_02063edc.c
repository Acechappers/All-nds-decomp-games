#include "m2c.h"

extern s32 data_02188138;

void func_02063edc(void *arg0) {
    s32 var_ip;

    var_ip = 0;
    data_02188138 -= M2C_FIELD(arg0, s32 *, 0x88);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) > 0) {
        do {
            *(s8 *) (M2C_FIELD(arg0, s32 *, 0x90) + var_ip) = 0;
            var_ip += 1;
        } while (var_ip < (s32) M2C_FIELD(arg0, s32 *, 0x84));
    }
    M2C_FIELD(arg0, s32 *, 0x88)  = 0;
    M2C_FIELD(arg0, s32 *, 0x94)  = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
}