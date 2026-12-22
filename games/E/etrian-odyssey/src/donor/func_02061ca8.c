/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020aaa20 from https://github.com/persecom/radiant-historia-decomp src/auto/main_020AA464.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern s32 (*const data_02143898[])(u8 *);
extern s32 (*const data_021438b0[])(u8 *);
extern s32 (*const data_0214388c[])(u8 *);
extern s32 (*const data_02143880[])(u8 *);
extern s32 func_02014aec(s32, s32);
s32 func_02061ca8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;
    if (arg2 == 0) {
        return arg1;
    }
    if (arg3 <= 0) {
        return arg0;
    }
    if (arg3 >= arg2) {
        return arg1;
    } else {
        s32 delta = arg1 - arg0;
        ret       = func_02014aec(delta * arg3, arg2);
        ret += arg0;
        return ret;
    }
}
extern s32 func_02061ca8(s32, s32, s32, s32);
extern s32 func_02014aec(s32, s32);
