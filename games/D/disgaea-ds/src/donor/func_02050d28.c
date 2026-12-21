/* compiler: 2.0/sp1p5  */
/* FS_SuspendArchive from blue-dragon-awakened-shadow/src/auto/FS_SuspendArchive.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205584c(void *);
extern s32 func_0205750c();
extern M2C_UNK func_02057520(s32);
s32 func_02050d28(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;

    temp_r4 = func_0205750c();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        if ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & 0x10) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        temp_r0 = (*(volatile s32 *) ((s8 *) (arg0) + (0x1C)));
        if (var_r0_2 != 0) {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) (temp_r0 | 0x40);
            do {
                func_0205584c(arg0 + 0x14);
                if ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & 0x40) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
            } while (var_r0_3 != 0);
        } else {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) (temp_r0 | 8);
        }
    }
    func_02057520(temp_r4);
    return var_r5;
}
