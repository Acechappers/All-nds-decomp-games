/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_WaitBusy from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/spi/calls/PMi_WaitBusy.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u16 vu16;
typedef int BOOL;
extern volatile BOOL data_02107a48;
extern u32 data_020f4a94;
extern u32 func_02005990(void);
extern u32 func_02005984(void);
extern void func_020070c8(void);
void func_0200aa0c(void) {
    volatile BOOL *busy = &data_02107a48;

    while (*busy) {
        if (((data_020f4a94 & 2) && func_02005990() == 0x12) || ((data_020f4a94 & 4) && func_02005984() == 0x80) ||
            ((data_020f4a94 & 8) && (*(vu16 *) 0x04000208) == 0)) {
            func_020070c8();
        }
    }
}
