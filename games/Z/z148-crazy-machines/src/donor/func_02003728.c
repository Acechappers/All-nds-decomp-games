/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202f048 from battle-of-giants-dinosaurs/src/auto/func_0202f048.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed char s8;
typedef signed long s32;
extern s32 func_02003728(s8 *buffer, s32 bufsz, const s8 *format, ...);
extern s32 func_02003750(s8 *buffer, s32 bufsz, const s8 *format, void *args);
s32 func_02003728(s8 *buffer, s32 bufsz, const s8 *format, ...) {
    void *args = (void *) ((u32 *) ((u32) &format & ~0x3) + 1);
    return func_02003750(buffer, bufsz, format, args);
}
extern s32 func_02003750(s8 *buffer, s32 bufsz, const s8 *format, void *args);
