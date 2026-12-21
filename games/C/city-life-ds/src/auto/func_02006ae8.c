/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_InstallExceptionVector from https://github.com/Yokimitsuro/khdays-decomp
 * libs/nitro/os/calls/OSi_InstallExceptionVector.c (license: CC0-1.0), reused by tools/donor_match.py */
extern void func_02006b58(void);
extern char data_020e3e84[];
void func_02006ae8(void) {
    unsigned int v = *(volatile unsigned int *) 0x027FFD9Cu;
    if (v >= 0x02600000u && v < 0x02800000u) {
        *(unsigned int *) data_020e3e84 = v;
    } else {
        *(unsigned int *) data_020e3e84 = 0;
    }
    if (*(unsigned int *) data_020e3e84 == 0) {
        *(volatile void **) 0x027FFD9Cu = (void *) func_02006b58;
        {
            volatile char *base                = (volatile char *) 0x027E3000u;
            *(volatile void **) (base + 0xFDC) = (void *) func_02006b58;
        }
    }
    *(unsigned int *) (data_020e3e84 + 8) = 0;
}
