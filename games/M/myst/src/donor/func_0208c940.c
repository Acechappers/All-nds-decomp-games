/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_ForceToPowerOff from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/spi/calls/PMi_ForceToPowerOff.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned long u32;
extern u32 func_0208c8fc(void);
extern void func_02089f50(int param1);
extern u32 _Z20DisableIRQInterruptsv(void);
extern void func_020870d4(void);
extern void func_0208a180(void);
void func_0208c940(void) {
    while (func_0208c8fc() != 0) {
        func_02089f50(0x51d23);
    }

    _Z20DisableIRQInterruptsv();
    func_020870d4();

    while (1) {
        func_0208a180();
    }
}
