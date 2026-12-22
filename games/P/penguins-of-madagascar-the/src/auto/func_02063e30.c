/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858();                            /* extern */
M2C_UNK func_0200ca08(void *);                      /* extern */
M2C_UNK func_0200d7ac(void *);                      /* extern */
M2C_UNK func_020632e8(void *);                      /* extern */
M2C_UNK func_02065f60(void *);                      /* extern */
M2C_UNK func_02066074(void *);                      /* extern */
M2C_UNK func_02066194(void *);                      /* extern */
M2C_UNK func_020ffae8(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02157b1c;
extern s32 data_02188138;
extern M2C_UNK func_02063d6c;

void *func_02063e30(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02157b1c;
    data_02188138 -= M2C_FIELD(arg0, s32 *, 0x88);
    func_02065f60(arg0 + 0xFC);
    func_02066074(arg0 + 0xF0);
    func_02066194(arg0 + 0xE4);
    func_0200ca08(arg0 + 0xD8);
    func_020632e8(arg0 + 0xCC);
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_0200a858();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_020ffae8(temp_r0, 0x58, 8, &func_02063d6c);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    func_0200d7ac(arg0);
    func_0200a84c(arg0);
    return arg0;
}
