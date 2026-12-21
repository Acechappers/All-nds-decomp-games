#include "m2c.h"

M2C_UNK func_0202d800(void *);                      /* extern */
M2C_UNK func_02030748(void *);                      /* extern */
M2C_UNK func_020326b0(void *);                      /* extern */
M2C_UNK func_02032a40(void *);                      /* extern */
M2C_UNK func_02036500(s32, void **);                /* extern */
M2C_UNK func_0203cec0(M2C_UNK);                     /* extern */
M2C_UNK func_0203cefc(M2C_UNK);                     /* extern */
M2C_UNK func_0209a108(void **);                     /* extern */
extern s32 data_021ab924;

s32 func_02099f20(void *arg0) {
    void **temp_r0;

    func_02036500(data_021ab924, M2C_FIELD(arg0, void ***, 8));
    func_0209a108(M2C_FIELD(arg0, void ***, 8));
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 8) = NULL;
    func_02032a40(arg0 + 0xB0);
    func_02030748(arg0 + 0xA4);
    func_020326b0(arg0 + 0xC);
    func_0202d800(arg0 + 0xC0);
    func_0203cec0(0);
    func_0203cefc(0);
    return 1;
}
