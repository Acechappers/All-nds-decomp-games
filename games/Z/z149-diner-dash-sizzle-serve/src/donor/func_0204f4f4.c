/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* __fp_trap from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/msl/__fp_trap.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef union FpValue {
    u32 word[2];
    float f;
    double d;
    s32 i;
} FpValue;
typedef FpValue (*FpTrapHandler)(FpValue x, FpValue y, u32 op);
extern FpTrapHandler *func_02056cc4(void);
extern u32 func_020556b8(u32 clearMask, u32 xorMask);
extern int func_02051db4(int sig);
FpValue func_0204f4f4(FpValue x, FpValue y, u32 op) {
    FpTrapHandler *handlers = func_02056cc4();
    FpTrapHandler handler;

    if ((op & 0x00C00000) == 0) {
        op |= func_020556b8(0, 0) & 0x00C00000;
    }

    switch (op & 0x7C000000) {
        case 0x40000000:
            handler = handlers[5];
            break;
        case 0x04000000:
            handler = handlers[1];
            break;
        case 0x10000000:
            handler = handlers[3];
            break;
        case 0x20000000:
            handler = handlers[4];
            break;
        case 0x08000000:
            handler = handlers[2];
            break;
        default:
            handler = ((void *) 0);
            break;
    }

    if (handler == ((void *) 0)) {
        func_02051db4(2);
    }
    return handler(x, y, op);
}
