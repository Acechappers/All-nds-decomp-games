/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d5d18 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d5d18.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020ab2b8[];
extern u32 data_020aa8b4[];
extern u32 data_020aa88c;
extern u32 data_020ab7a8;
u32 func_0206f7d0(u32 param_1) {
    if (param_1 < 0x29) {
        return data_020ab2b8[param_1];
    }
    if (param_1 >= 0x80 && param_1 < 0x84) {
        return data_020aa8b4[param_1 - 0x80];
    }
    if (param_1 == 0xff) {
        return data_020aa88c;
    }
    return (u32) &data_020ab7a8;
}
