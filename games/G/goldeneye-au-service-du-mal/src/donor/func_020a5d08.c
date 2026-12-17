/* compiler: 2.0/sp1p5  */
/* func_020a5878 from goldeneye-rogue-agent/src/auto/func_020a5878.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020e222c[];
// clang-format off
asm void func_020a5d08(void) {
    ldr r0, =data_020e222c
    mov r2, #0xff
    add r1, r0, #0x3
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
