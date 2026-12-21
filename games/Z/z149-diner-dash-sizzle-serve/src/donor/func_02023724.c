/* compiler: 2.0/sp1p5  */
/* func_020573b4 from gakuen-alice-waku-waku-happy-friends/src/auto/func_020573b4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_0204ce74(void);
extern void func_020224f4(s32);
extern void func_02022490(s32);
extern s32 func_0202388c(void *, u16);
extern void func_020237c0(void);
u16 func_02023724(u16 arg0) {
    u32 ch;
    u16 n;

    ch = func_0204ce74();
    if (ch == 0x8000) {
        func_020224f4(3);
        func_02022490(9);
        return 3;
    }
    if (ch == 0) {
        func_020224f4(0x16);
        func_02022490(9);
        return 0x18;
    }
    n = arg0;
    if (((1 << (n - 1)) & ch) == 0) {
        do {
            n = n + 1;
            if (n > 0x10) {
                return 0x18;
            }
        } while (((1 << (n - 1)) & ch) == 0);
    }
    return func_0202388c((void *) func_020237c0, n);
}
