/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_InitArenaEx from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/os/calls/OS_InitArenaEx.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned long u32;
extern u32 func_02088750(void);
extern u32 func_02088cf4(int index);
extern u32 func_02088dd4(int index);
extern void func_02088e78(int index, u32 value);
extern void func_02088e8c(int index, u32 value);
extern void func_020893b0(int a, u32 b, int c);
void func_02088c88(void) {
    u32 value;

    func_02088750();
    value = func_02088cf4(2);
    func_02088e78(2, value);
    value = func_02088dd4(2);
    func_02088e8c(2, value);
    func_020893b0(1, 0x2000000, 0x2a);
}
