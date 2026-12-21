#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063b8c(s32, M2C_UNK);                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ae3b0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ae504(void *, M2C_UNK);             /* extern */
s32 func_020ae50c(void *);                          /* extern */
M2C_UNK func_020ae59c(void *, M2C_UNK);             /* extern */
s32 func_020ae5ac(void *);                          /* extern */
s32 func_020ae5b4(void *);                          /* extern */
s32 func_020ae5f0(void *);                          /* extern */
M2C_UNK func_020ae624(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ae780(void *, M2C_UNK);             /* extern */
s32 func_020ae788(void *);                          /* extern */
M2C_UNK func_020ae790(void *, M2C_UNK);             /* extern */
M2C_UNK func_020af6f0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020af7ec(s32);                         /* extern */

void func_020acf6c(void *arg0) {
    s32 temp_r5;

    temp_r5 = func_02063a8c();
    if (func_020ae50c(arg0) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            if (func_02063b8c(temp_r5, 5) != 0) {
                func_020ae624(arg0, 0);
            } else if (func_02063b8c(temp_r5, 4) != 0) {
                func_020ae624(arg0, 1);
            } else if (func_02063b8c(temp_r5, 6) != 0) {
                func_020ae624(arg0, 2);
            } else if (func_02063b8c(temp_r5, 7) != 0) {
                func_020ae624(arg0, 3);
            }
            if (func_02063b30(temp_r5, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x90) = 1;
                M2C_FIELD(arg0, s32 *, 0x8C) = 0;
                return;
            }
            if (func_02063b30(temp_r5, 1) == 0) {
                return;
            }
            func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 1);
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
            M2C_FIELD(arg0, s32 *, 0x8C) = 1;
            return;
        }
        if ((func_02063b4c(temp_r5, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x8C) == 0)) {
            if (func_020ae5ac(arg0) >= 0) {
                func_020ae780(arg0, 0);
                func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 2);
                func_020ae3b0(M2C_FIELD(arg0, s32 *, 0x9C), 0);
                func_020ae504(arg0, 2);
                func_0207728c(func_02077154(), 0);
            }
            M2C_FIELD(arg0, s32 *, 0x94) = 1;
            return;
        }
        if (func_02063b4c(temp_r5, 1) == 0) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 1) {
            return;
        }
        func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 0);
        func_020ae59c(arg0, -1);
        func_020af7ec(M2C_FIELD(arg0, s32 *, 0xA4));
        func_0207728c(func_02077154(), 3);
        func_020ae504(arg0, 0xA);
        M2C_FIELD(arg0, s32 *, 0x94) = 1;
        return;
    }
    if (func_020ae50c(arg0) != 2) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
        if (func_02063b8c(temp_r5, 5) != 0) {
            func_020ae790(arg0, 0);
        } else if (func_02063b8c(temp_r5, 4) != 0) {
            func_020ae790(arg0, 1);
        }
        if (func_02063b30(temp_r5, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
            return;
        }
        if (func_02063b30(temp_r5, 1) == 0) {
            return;
        }
        func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 3);
        M2C_FIELD(arg0, s32 *, 0x90) = 1;
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
        return;
    }
    if ((func_02063b4c(temp_r5, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x8C) == 0)) {
        if (func_020ae788(arg0) >= 0) {
            if ((func_020ae5b4(arg0) != 0) || (func_020ae5f0(arg0) != 0)) {
                func_020ae780(arg0, -1);
                func_020ae59c(arg0, -1);
                func_020ae3b0(M2C_FIELD(arg0, s32 *, 0x9C), 1);
                func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 0);
                func_020af7ec(M2C_FIELD(arg0, s32 *, 0xA4));
                func_0207728c(func_02077154(), 2);
                func_020ae504(arg0, 1);
                M2C_FIELD(arg0, s32 *, 0x94) = 1;
            } else {
                func_0207728c(func_02077154(), 1);
                func_020ae504(arg0, 3);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x94) = 1;
        return;
    }
    if (func_02063b4c(temp_r5, 1) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 1) {
        return;
    }
    func_020ae780(arg0, -1);
    func_020ae59c(arg0, -1);
    func_020ae3b0(M2C_FIELD(arg0, s32 *, 0x9C), 1);
    func_020af6f0(M2C_FIELD(arg0, s32 *, 0xA4), 0);
    func_020af7ec(M2C_FIELD(arg0, s32 *, 0xA4));
    func_0207728c(func_02077154(), 2);
    func_020ae504(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x94) = 1;
}
