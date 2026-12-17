/* compiler: 2.0/sp1p5  */
/* func_02070904 from goldeneye-rogue-agent/src/auto/func_02070904.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020bc8f8[];
// clang-format off
asm void func_02070aa8(void) {
    ldr r0, =data_020bc8f8
    ldrb r2, [r0, #0x17]
    add r1, r0, #0x17
    orr r0, r2, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
