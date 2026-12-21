/* compiler: 1.2/sp2p3  */
/* func_02096d14 from pokemon-dash/src/auto/func_02096d14.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020879a0(M2C_UNK, s32, M2C_UNK *, void *, s32);
extern s32 func_0207c754(void *, s32, M2C_UNK);
extern s32 func_0207c7c0(void *, void *, s32);
extern M2C_UNK func_020871b0;
extern M2C_UNK func_020871bc;
extern M2C_UNK func_020871c8;
s32 func_020874e0(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_t;

    if (func_0207c754(arg0 + 0x30, 0, 0) == 0) {
        return 0;
    }
    func_0207c7c0(arg0 + 0x30, arg0, 0x30);
    (*(void **) ((s8 *) (arg0) + (0x84))) = func_020879a0(arg1, (*(s32 *) ((s8 *) (arg0) + (0x1C))), &func_020871c8, arg0, 0);
    if ((*(void **) ((s8 *) (arg0) + (0x84))) == ((void *) 0)) {
        return 0;
    }
    (*(void **) ((s8 *) (arg0) + (0x7C))) = func_020879a0(arg1, (*(s32 *) ((s8 *) (arg0) + (0x24))), &func_020871bc, arg0, 0);
    if ((*(void **) ((s8 *) (arg0) + (0x7C))) == ((void *) 0)) {
        return 0;
    }
    if (arg2 != 0) {
        temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x14)));
        if (temp_r1 != 0) {
            (*(void **) ((s8 *) (arg0) + (0x80))) = func_020879a0(arg1, temp_r1, &func_020871b0, arg0, 0);
            if ((*(void **) ((s8 *) (arg0) + (0x80))) == ((void *) 0)) {
                return 0;
            }
        }
    }
    if (func_0207c754(arg0 + 0x30, (*(s32 *) ((s8 *) (arg0) + (0x18))), 0) == 0) {
        return 0;
    }
    temp_t = func_0207c7c0(arg0 + 0x30, (*(void **) ((s8 *) (arg0) + (0x84))), (*(s32 *) ((s8 *) (arg0) + (0x1C))));
    if (temp_t != (*(s32 *) ((s8 *) (arg0) + (0x1C)))) {
        return 0;
    }
    if (func_0207c754(arg0 + 0x30, (*(s32 *) ((s8 *) (arg0) + (0x20))), 0) == 0) {
        return 0;
    }
    temp_t = func_0207c7c0(arg0 + 0x30, (*(void **) ((s8 *) (arg0) + (0x7C))), (*(s32 *) ((s8 *) (arg0) + (0x24))));
    if (temp_t != (*(s32 *) ((s8 *) (arg0) + (0x24)))) {
        return 0;
    }
    if ((arg2 != 0) && ((*(s32 *) ((s8 *) (arg0) + (0x14))) != 0)) {
        if (func_0207c754(arg0 + 0x30, (*(s32 *) ((s8 *) (arg0) + (0x10))), 0) == 0) {
            return 0;
        }
        temp_t = func_0207c7c0(arg0 + 0x30, (*(void **) ((s8 *) (arg0) + (0x80))), (*(s32 *) ((s8 *) (arg0) + (0x14))));
        if (temp_t != (*(s32 *) ((s8 *) (arg0) + (0x14)))) {
            return 0;
        }
    }
    return 1;
}
