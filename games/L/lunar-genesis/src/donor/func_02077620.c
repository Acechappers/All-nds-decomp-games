/* compiler: 1.2/sp2p3  */
/* func_02063f54 from need-for-speed-underground-2/src/auto/func_02063f54.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_02081c04(void);
extern u16 func_0207fe0c(void *);
extern s32 func_0207feac(void *);
extern void func_02081c18(s32);
extern void WaitByLoop(s32);
void func_02077620(void *arg0, u32 *arg1) {
    for (;;) {
        arg1[1] = func_02081c04();
        arg1[0] = func_0207fe0c((void *) 0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_0207feac(arg0) == 0) {
            return;
        }
        func_02081c18(arg1[1]);
        WaitByLoop(1);
    }
}
