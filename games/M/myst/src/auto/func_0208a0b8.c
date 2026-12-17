/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
extern u32 data_0218017c;
extern u16 data_02180180[9];
u32 func_0208a07c(register u32 value);

/* func_02079f00 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_vramexclusive.c (license: none),
 * reused by tools/donor_match.py */
void func_0208a0b8(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = _Z20DisableIRQInterruptsv();

    mask = bank & data_0218017c & 0x1ff;

    while (1) {
        s32 i = 31 - func_0208a07c(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_02180180[i] == lockID) {
            data_02180180[i] = 0;
            data_0218017c &= ~(1 << i);
        }
    }
    _Z20SetIRQInterruptStatei(enabled);
}
