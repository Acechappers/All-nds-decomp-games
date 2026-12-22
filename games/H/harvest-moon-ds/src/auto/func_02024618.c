#include "m2c.h"

M2C_UNK func_020c7724();                  /* extern */
M2C_UNK func_020c7734();             /* extern */
M2C_UNK func_020c77ac();                  /* extern */
M2C_UNK func_020c7850();  /* extern */
s32 func_020c923c();                         /* extern */
M2C_UNK func_020c92a4();                     /* extern */
s32 func_020c931c();                         /* extern */
M2C_UNK func_020faac8(); /* extern */
M2C_UNK func_020fab44();   /* extern */
M2C_UNK func_020fab70();         /* extern */
M2C_UNK func_02141720();               /* extern */
extern M2C_UNK data_0217c70c;
extern s32 data_02180fec[];
extern M2C_UNK data_02181068;
extern void *data_021c8c5c;

void func_02024618(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        M2C_UNK *spC;
        s32 pad[18];
    } st;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;

    st.spC = &data_0217c70c;
    func_020c7724(&st.spC);
    st.spC = &data_02181068;
    func_020c7734(&st.spC, data_02180fec[M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) - 1]);
    func_020fab70(&st.spC, arg0);
    func_020c7850(&st.spC, 0xC, &st.sp0);
    temp_r7 = st.sp4 - st.sp0;
    if (temp_r7 != 0) {
        temp_r8 = func_020c923c(arg3) + (arg2 << 5);
        temp_r5 = func_020c931c(arg3) + (arg2 << 5);
        func_020fab44(&st.spC, st.sp0, temp_r7, temp_r8);
        func_02141720(temp_r8, temp_r5, temp_r7);
        func_020c92a4(arg3);
    }
    temp_r2 = st.sp8 - st.sp4;
    if (temp_r2 != 0) {
        func_020faac8(&st.spC, st.sp4, temp_r2, arg1);
    }
    st.spC = &data_0217c70c;
    func_020c77ac(&st.spC);
}
