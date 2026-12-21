/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* RTCi_ReadRawPulseAsync from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/rtc/ARM9/rtc_internal.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern BOOL func_02070c00(void);
extern BOOL func_0200f530(u32 command);
BOOL func_02070c00(void) {
    return func_0200f530(0x13);
}
BOOL func_0200f530(u32 command);
