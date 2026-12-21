/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* IsCommandAvailable from blue-dragon-awakened-shadow/src/auto/IsCommandAvailable.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_0205750c(void);
extern u32 func_02057520(u32 state);
extern BOOL func_02055ca4(void);
extern BOOL func_020587d0(void);
BOOL func_020587d0(void) {
    u32 enabled;
    u32 result;

    if (!func_02055ca4()) {
        return 1;
    }
    enabled              = func_0205750c();
    *(vu32 *) 0x04fff200 = 0x10;
    result               = *(vu32 *) 0x04fff200;
    func_02057520(enabled);
    return result ? 1 : 0;
}
