/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020240ec from thrillville-off-the-rails/src/donor/func_020240ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef u32 OSIntrMode;
extern OSIntrMode func_0207c148(void);
extern OSIntrMode func_0207c15c(OSIntrMode state);
extern s32 data_020c5a38;
extern s32 data_020c5a34;
extern s32 func_0207bc10(s32 vcount);
s32 func_0207bc10(s32 vcount) {
    OSIntrMode enabled = func_0207c148();

    if (vcount < data_020c5a34) {
        data_020c5a38++;
    }

    data_020c5a34 = vcount;

    (void) func_0207c15c(enabled);
    return data_020c5a38;
}
