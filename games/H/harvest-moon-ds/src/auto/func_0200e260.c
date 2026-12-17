/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

void func_02004b0c(M2C_UNK, M2C_UNK);
void func_020b9850(s32 *, s32);
u16 func_020b9890(s32 *);
s32 func_020b9ff0(s32);
void func_0212ea20(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0200e260(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r1_2;

    func_02004b0c(arg0 + 0x1E88, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1DA4);
    if ((temp_r0 != -1) && (temp_r1 = M2C_FIELD(arg0, s32 *, 0x1DAC), (temp_r1 != -1))) {
        if ((temp_r0 == temp_r1) && (func_020b9ff0(temp_r0) != 0)) {
            func_020b9850(&sp4, M2C_FIELD(arg0, s32 *, 0x1DA4));
            temp_r0_2 = (s32) func_020b9890(&sp4);
            if (temp_r0_2 >= 0x2710) {
                if (temp_r0_2 >= 0x4E20) {
                    if (temp_r0_2 >= 0x7530) {
                        if (temp_r0_2 >= 0x9C40) {
                            if (temp_r0_2 >= 0xC350) {
                                if (temp_r0_2 >= 0xEA60) {
                                    var_r1 = 6;
                                } else {
                                    var_r1 = 5;
                                }
                            } else {
                                var_r1 = 4;
                            }
                        } else {
                            var_r1 = 3;
                        }
                    } else {
                        var_r1 = 2;
                    }
                } else {
                    var_r1 = 1;
                }
            } else {
                var_r1 = 0;
            }
            func_0212ea20(arg0 + 0x1E98, var_r1, 0);
            func_02004b0c(arg0 + 0x1E88, 1);
        }
    }
    func_02004b0c(arg0 + 0x1EB8, 0);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1DA8);
    if (temp_r0_3 != -1) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1DB0);
        if (temp_r1_2 != -1) {
            if (temp_r0_3 != temp_r1_2) {
                return;
            }
            if (func_020b9ff0(temp_r0_3) == 0) {
                return;
            }
            func_020b9850(&sp0, M2C_FIELD(arg0, s32 *, 0x1DA8));
            temp_r0_4 = (s32) func_020b9890(&sp0);
            if (temp_r0_4 >= 0x2710) {
                if (temp_r0_4 >= 0x4E20) {
                    if (temp_r0_4 >= 0x7530) {
                        if (temp_r0_4 >= 0x9C40) {
                            if (temp_r0_4 >= 0xC350) {
                                if (temp_r0_4 >= 0xEA60) {
                                    var_r1_2 = 6;
                                } else {
                                    var_r1_2 = 5;
                                }
                            } else {
                                var_r1_2 = 4;
                            }
                        } else {
                            var_r1_2 = 3;
                        }
                    } else {
                        var_r1_2 = 2;
                    }
                } else {
                    var_r1_2 = 1;
                }
            } else {
                var_r1_2 = 0;
            }
            func_0212ea20(arg0 + 0x1EC8, var_r1_2, 0);
            func_02004b0c(arg0 + 0x1EB8, 1);
        }
    }
}
