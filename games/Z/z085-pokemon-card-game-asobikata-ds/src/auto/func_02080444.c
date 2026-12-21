/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020713f4(void *);                      /* extern */
s32 func_0207f34c(s32, s32, s32 *, s32 *);          /* extern */
void *func_0207ff54(void *, s32);                   /* extern */
M2C_UNK func_02080040(void *);                      /* extern */
extern s32 data_020ddcc0;
extern M2C_UNK data_020eed80;

void func_02080444(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 *var_r0;
    s32 temp_r1;
    void *temp_r5;
    void *var_r4;

    var_r4  = arg0;
    temp_r1 = M2C_FIELD(var_r4, s32 *, 0) & ~3;
    sp4     = temp_r1;
    if (temp_r1 == data_020ddcc0) {
        var_r4 = M2C_FIELD(var_r4, void **, 4);
    } else {
        temp_r5 = M2C_FIELD(&data_020eed80, void **, 4);
        if (temp_r5 != NULL) {
            if (func_0207f34c(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 8), &sp4, &sp0) != 0) {
                var_r0 = M2C_FIELD(temp_r5, s32 *, 0x1C) + (sp0 * 4);
            } else {
                var_r0 = NULL;
            }
            if (var_r0 != NULL) {
                var_r4 = func_0207ff54(var_r4, *var_r0);
            }
        }
    }
    func_020713f4(var_r4);
    func_02080040(var_r4);
}
