/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_02004908 from goldeneye-rogue-agent/src/donor/func_02004908.cpp (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern "C" {
extern int func_0200483c(void);
}
extern "C" {
int func_02004908(int a) {
    volatile unsigned short *imeReg = (volatile unsigned short *) 0x4000208;
    volatile int *sqrtParam         = (volatile int *) 0x40002b8;
    unsigned short savedIME;
    if (a <= 0) {
        return 0;
    }
    savedIME                               = *imeReg;
    *imeReg                                = 0;
    *(volatile unsigned short *) 0x40002b0 = 1;
    sqrtParam[0]                           = 0;
    sqrtParam[1]                           = a;
    *imeReg;
    *imeReg = savedIME;
    return func_0200483c();
}
}
extern "C" {
extern int func_0200483c(void);
}
