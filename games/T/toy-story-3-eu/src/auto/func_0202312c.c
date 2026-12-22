#include "m2c.h"

M2C_UNK func_0201a8c4(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0201ab78(void *);                      /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */
M2C_UNK func_020231b8(M2C_UNK *);                   /* extern */
extern void *data_021ad748;
extern M2C_UNK data_021ad74c;
extern M2C_UNK data_021adb70;
extern M2C_UNK func_020231cc;

void func_0202312c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0201c6cc();
    if (data_021ad748 == NULL) {
        data_021ad748 = arg0;
        func_020231b8(arg0 + 0xC4);
        func_020231b8(&data_021ad74c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0201a8c4(arg0, &func_020231cc, arg0, &data_021adb70, 0x400, 0x14);
        func_0201ab78(arg0);
    }
    func_0201c6e0(temp_r4);
}
