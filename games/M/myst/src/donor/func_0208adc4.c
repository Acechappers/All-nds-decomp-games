/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* RTCi_ReadRawStatus2Async from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/rtc/ARM9/rtc_internal.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
extern BOOL func_0208adc4(void);
extern BOOL func_0208ade4(u32 command);
BOOL func_0208adc4(void) {
    return func_0208ade4(0x17);
}
BOOL func_0208ade4(u32 command);
