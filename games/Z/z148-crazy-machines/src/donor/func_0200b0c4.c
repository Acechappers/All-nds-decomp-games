/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208c9ac from myst/src/donor/func_0208c9ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_0200ae38(u32 number, u16 parameter, u16 *retValue);
extern u32 func_0200b0c4(int *top, int *bottom);
extern u32 func_0200ae38(u32 number, u16 parameter, u16 *retValue);
extern u32 func_0200b0c4(int *top, int *bottom);
extern u32 func_0200ae38(u32 number, u16 parameter, u16 *retValue);
u32 func_0200b0c4(int *top, int *bottom) {
    u16 status;
    u32 result = func_0200ae38(0xF, 3, &status);

    if (result == 0) {
        if (top) {
            *top = (status & 8) ? 1 : 0;
        }
        if (bottom) {
            *bottom = (status & 4) ? 1 : 0;
        }
    }
    return result;
}
