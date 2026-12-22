/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* clearDebugPrintScreen from https://github.com/ReGame-Labs/dwds_decomp src/engine/debug/debug_print.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern void func_020172b8(void);
extern u16 data_020e8e78[24][32];
extern s32 (*data_021366b8[])(void);
extern s32 (*data_02136694[])(void);
extern s32 func_0200757c();
extern s32 func_0200757c();
static inline void MI_CpuClearFast(void *dest, u32 size) {
    func_0200757c(0, dest, size);
}
void func_020172b8(void) {
    MI_CpuClearFast(data_020e8e78, sizeof(data_020e8e78));
}
