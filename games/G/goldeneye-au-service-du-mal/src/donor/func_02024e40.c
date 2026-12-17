/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02024e40 from goldeneye-rogue-agent/src/auto/func_02024e40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02049584(void *, s32 *, s32 *, s32 *);
extern M2C_UNK data_020ba830;
s32 func_02024e40(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_lr;

    if (arg1 != ((void *) 0)) {
        temp_r0 = func_02049584(arg1, arg3, arg4, arg5);
        if (arg2 != ((void *) 0)) {
            *arg2 = temp_r0;
        }
        return 1;
    }
    var_lr = (*(void **) ((s8 *) (arg0) + (0x14C)));
    if (arg1 == var_lr) {
        var_lr = (*(void **) ((s8 *) (arg0) + (0x174)));
    }
    if ((var_lr != ((void *) 0)) && (*((u16 *) ((s8 *) &data_020ba830 + ((*(s32 *) ((s8 *) (var_lr) + (0xF8))) * 8))) & 1)) {
        temp_r0_2 = func_02049584(var_lr, arg3, arg4, arg5);
        if (arg2 != ((void *) 0)) {
            *arg2 = temp_r0_2;
        }
        return 1;
    }
    if (arg2 != ((void *) 0)) {
        *arg2 = 0;
    }
    if (arg4 != ((void *) 0)) {
        *arg4 = 0;
    }
    if (arg3 != ((void *) 0)) {
        *arg3 = 0;
    }
    if (arg5 != ((void *) 0)) {
        *arg5 = 0;
    }
    return 0;
}
