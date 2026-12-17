/* compiler: 1.2/sp2p3  */
/* func_020382b4 from goldeneye-rogue-agent/src/auto/func_020382b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a8dc(s32, s32);
extern s32 func_02036cf0(M2C_UNK, s32, M2C_UNK *, s32, s32);
extern M2C_UNK func_02037af8(s32, s32);
extern s32 func_02037b14(s32);
extern s32 func_02037b3c(s32, s32, s32, M2C_UNK);
extern s32 func_02037bc0(s32);
extern s32 *func_02037d14();
extern s32 func_02037ddc();
extern M2C_UNK func_02037fa8;
s32 func_0203829c(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;

    temp_r0 = func_02037d14();
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    temp_r6 = *temp_r0;
    var_r5  = func_02037b14(temp_r6);
    if (var_r5 == 0) {
        temp_r5   = func_02037ddc();
        temp_r0_2 = func_02037bc0(temp_r6);
        if (temp_r0_2 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = func_02036cf0(arg1, temp_r0_2 + 0x20, &func_02037fa8, temp_r5, temp_r6);
            if (var_r5 == 0) {
                var_r5 = 0;
            } else if (temp_r0_2 != func_02037b3c(temp_r6, var_r5, temp_r0_2, 0)) {
                var_r5 = 0;
            } else {
                func_0200a8dc(var_r5, temp_r0_2);
            }
        }
        if (var_r5 != 0) {
            func_02037af8(temp_r6, var_r5);
        }
    }
    if (var_r5 != 0) {
        return 1;
    }
    return 0;
}
