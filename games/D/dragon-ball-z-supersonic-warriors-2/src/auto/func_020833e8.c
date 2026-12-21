/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OpenEnd_ReleaseVBlank from https://github.com/Yotona/twewy src/Debug/Bul/OpenEnd.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef int s32;
typedef void (*IRQCallback)(void);
extern IRQCallback func_0200f684(IRQCallback callback, s32 param_2);
void func_020833e8(void) {
    func_0200f684(0, 7);
}
