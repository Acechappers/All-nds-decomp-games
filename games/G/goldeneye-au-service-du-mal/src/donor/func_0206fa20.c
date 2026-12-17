/* compiler: 1.2/sp2p3  */
/* func_0206f87c from goldeneye-rogue-agent/src/auto/func_0206f87c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c104(M2C_UNK *, M2C_UNK *, u16);
extern s32 func_02093c84(M2C_UNK *, u16, M2C_UNK *);
extern s32 func_0209469c();
extern u32 func_0209484c();
extern u16 data_020dc33c;
extern u16 data_020dc340;
extern u16 data_020dc344;
extern M2C_UNK data_020dc360;
extern M2C_UNK data_020dc760;
extern M2C_UNK func_0206fbf0;
void func_0206fa20(void) {
    s32 temp_r0;
    s32 var_r0;

    if (data_020dc33c == 0) {
        return;
    }
    if (data_020dc344 == 0) {
        return;
    }
    temp_r0 = func_0209469c();
    if ((temp_r0 == 0) || (temp_r0 == 4) || (temp_r0 == 2)) {
        if (func_0209484c() > 1U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return;
    }
    data_020dc33c = 0;
    func_0200c104(&data_020dc360, &data_020dc760, data_020dc344);
    data_020dc340 = data_020dc344;
    if (func_02093c84(&data_020dc760, data_020dc340, &func_0206fbf0) == 0) {
        data_020dc33c = 1;
    }
    data_020dc344 = 0;
}
