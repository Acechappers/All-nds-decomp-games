/* compiler: 1.2/sp2p3  */
/* func_0207549c from children-of-mana/src/auto/func_0207549c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    u8 pad28[0x34 - 0x28];
    u8 file[0x80 - 0x34];
    void *volatile p84;
    void *volatile p88;
    void *volatile p8c;
} SndData;
extern u8 func_020a0e8c[];
extern u8 func_020a0e80[];
extern u8 func_020a0e74[];
extern s32 func_020ae950(void *, s32, s32);
extern s32 func_020ae9bc(void *, void *, s32);
extern void *func_020a1760(void *, s32, void *, void *, s32);
s32 func_020a12b4(SndData *arg0, void *arg1, s32 arg2) {
    s32 t;

    if (func_020ae950(arg0->file, 0, 0) == 0) {
        return 0;
    }
    if (func_020ae9bc(arg0->file, arg0, 0x30) != 0x30) {
        return 0;
    }
    if (arg1 != 0) {
        arg0->p8c = func_020a1760(arg1, arg0->f1c, func_020a0e8c, arg0, 0);
        if (arg0->p8c == 0) {
            return 0;
        }
        if (func_020ae950(arg0->file, arg0->f18, 0) == 0) {
            return 0;
        }
        t = func_020ae9bc(arg0->file, arg0->p8c, arg0->f1c);
        if (t != arg0->f1c) {
            return 0;
        }
        arg0->p84 = func_020a1760(arg1, arg0->f24, func_020a0e80, arg0, 0);
        if (arg0->p84 == 0) {
            return 0;
        }
        if (func_020ae950(arg0->file, arg0->f20, 0) == 0) {
            return 0;
        }
        t = func_020ae9bc(arg0->file, arg0->p84, arg0->f24);
        if (t != arg0->f24) {
            return 0;
        }
        if (arg2 != 0 && arg0->f14 != 0) {
            arg0->p88 = func_020a1760(arg1, arg0->f14, func_020a0e74, arg0, 0);
            if (arg0->p88 == 0) {
                return 0;
            }
            if (func_020ae950(arg0->file, arg0->f10, 0) == 0) {
                return 0;
            }
            t = func_020ae9bc(arg0->file, arg0->p88, arg0->f14);
            if (t != arg0->f14) {
                return 0;
            }
        }
    }
    return 1;
}
