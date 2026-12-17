/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205dc40 from goldeneye-rogue-agent/src/auto/func_0205dc40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0205e2d4(void *, s32, s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *);
extern M2C_UNK data_020d10e0;
extern M2C_UNK func_0205e904;
extern M2C_UNK func_0205e9b0;
extern M2C_UNK func_0205ea5c;
extern M2C_UNK func_0205eb00;
extern M2C_UNK func_0205eba4;
extern M2C_UNK func_0205ebac;
s32 func_0205dcc8(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, M2C_UNK *arg6, void *arg7) {
    s32 temp_lr;
    s32 temp_r5;
    void *temp_r0;

    if ((arg0 < 0) || (arg0 > 0x100)) {
        return 0x7FFFFFFF;
    }
    temp_r5 = arg0 * 0xC;
    temp_lr = *((M2C_UNK *) ((s8 *) &data_020d10e0 + temp_r5));
    temp_r0 = (M2C_UNK *) ((s8 *) &data_020d10e0 + temp_r5);
    if ((temp_lr < arg2) || (temp_lr < arg3)) {
        return 0x7FFFFFFF;
    }
    if (((*(s32 *) ((s8 *) (arg7) + (0x200))) == 0x80000000) && ((*(s32 *) ((s8 *) (arg7) + (0x204))) != arg1)) {
        return 0;
    }
    if (arg6 == ((void *) 0)) {
        arg6 = &func_0205eba4;
    }
    switch (arg1) {
        default:
            break;
        case 0:
            (*(s32 *) ((s8 *) (arg7) + (0x200))) =
                func_0205e2d4(temp_r0, arg2, arg3, arg4, &func_0205eb00, &func_0205ebac, &func_0205eba4, arg7);
            break;
        case 1:
            (*(s32 *) ((s8 *) (arg7) + (0x200))) =
                func_0205e2d4(temp_r0, arg2, arg3, arg4, &func_0205ea5c, &func_0205ebac, &func_0205eba4, arg7);
            break;
        case 2:
            (*(s32 *) ((s8 *) (arg7) + (0x200))) =
                func_0205e2d4(temp_r0, arg2, arg3, arg4, &func_0205e9b0, arg5, &func_0205eba4, arg7);
            break;
        case 3:
            (*(s32 *) ((s8 *) (arg7) + (0x200))) = func_0205e2d4(temp_r0, arg2, arg3, arg4, &func_0205e904, arg5, arg6, arg7);
            break;
    }
    return (*(s32 *) ((s8 *) (arg7) + (0x200)));
}
