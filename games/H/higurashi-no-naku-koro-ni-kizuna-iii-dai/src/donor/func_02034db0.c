/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125a5c from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_021092c4;
extern u32 data_020e2510[];
extern void func_0203529c(u32, u32);
extern void **func_020351fc(void *);
extern s32 func_020461a8(void *);
s32 func_02034db0(void *arg0) {
    s32 ret;
    if (!data_021092c4) {
        func_0203529c(data_020e2510[11], data_020e2510[1]);
        return 0;
    }
    if (arg0 == ((void *) 0)) {
        func_0203529c(data_020e2510[11], data_020e2510[5]);
        return 0;
    }
    ret = func_020461a8(*func_020351fc(arg0));
    if (ret == 0) {
        return 0;
    }
    if (ret == 1) {
        return 1;
    }
    if (ret == 2) {
        return 2;
    }
    if (ret == 3) {
        return 3;
    }
    return 0;
}
void **func_020351fc(void *arg0);
void func_0203529c(u32 arg0, u32 arg1);
