/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200b1e0 from goldeneye-au-service-du-mal/src/auto/func_0200b1e0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02006a6c(void);
// clang-format off
asm void func_02006a5c(void) {
    stmdb sp!, {lr}
    bl func_02006a6c
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
