/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_020049bc from goldeneye-rogue-agent/src/donor/func_020049bc.cpp (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern "C" {
int func_020049bc(int *a, int *b) {
    volatile unsigned short *imeReg  = (volatile unsigned short *) 0x4000208;
    volatile unsigned short *sqrtcnt = (volatile unsigned short *) 0x40002b0;
    volatile unsigned int *sqrtParam = (volatile unsigned int *) 0x40002b8;
    int dx                           = a[0] - b[0];
    long long sq                     = (long long) dx * dx;
    int dy                           = a[1] - b[1];
    int dz;
    unsigned short savedIME;
    sq += (long long) dy * dy;
    dz = a[2] - b[2];
    sq += (long long) dz * dz;
    sq <<= 2;
    savedIME     = *imeReg;
    *imeReg      = 0;
    *sqrtcnt     = 1;
    sqrtParam[0] = (unsigned int) sq;
    sqrtParam[1] = (unsigned int) (sq >> 32);
    *imeReg;
    *imeReg = savedIME;
    while (*sqrtcnt & 0x8000)
        ;
    return (*(volatile int *) 0x40002b4 + 1) >> 1;
}
}
