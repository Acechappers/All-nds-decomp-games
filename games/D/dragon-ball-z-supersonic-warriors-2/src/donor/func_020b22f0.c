/* compiler: 1.2/sp2p3  */
/* func_0210d118 from resident-evil-deadly-silence/src/auto/func_0210d118.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a9bb8(M2C_UNK);
extern M2C_UNK func_020aa6dc(s32 *, M2C_UNK);
extern M2C_UNK func_020aa700();
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
extern M2C_UNK func_020aae94(M2C_UNK);
extern s32 func_020ad0a4(M2C_UNK, s32 *, M2C_UNK);
extern s32 func_020ad158(M2C_UNK, M2C_UNK);
s32 func_020b22f0(void *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r7;
    s32 temp_r0;
    s32 temp_r7_2;
    s32 var_r8;

    var_r8 = arg2;
    if (!((*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) & 2)) {
        (*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) | 2);
        if (func_020ad158(0xB, 1) == 0) {
            do {
                func_020aae94(0x64);
            } while (func_020ad158(0xB, 1) == 0);
        }
        func_020b22f0(arg0, ((void *) 0), 1);
    }
    func_020aa6dc((*(s32 **) ((s8 *) (arg0) + (0))), 0x40);
    func_020aa700();
loop_6:
    (*(s32 **) ((s8 *) (arg0) + (4)))            = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) | 0x20);
    do {

    } while (func_020ad0a4(0xB, arg1, 1) < 0);
    if (arg1 == ((void *) 0)) {
        temp_r7 = (*(s32 **) ((s8 *) (arg0) + (0)));
        do {

        } while (func_020ad0a4(0xB, temp_r7, 1) < 0);
    }
    temp_r7_2 = func_020aae24();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) & 0x20) {
        do {
            func_020a9bb8(0);
        } while ((*(volatile s32 *) ((s8 *) (arg0) + (0xE0))) & 0x20);
    }
    func_020aae38(temp_r7_2);
    temp_r0 = *(*(s32 **) ((s8 *) (arg0) + (0)));
    if (temp_r0 == 4) {
        var_r8 -= 1;
        if (var_r8 > 0) {
            goto loop_6;
        }
    }
    if (temp_r0 == 0) {
        return 1;
    }
    return 0;
}
