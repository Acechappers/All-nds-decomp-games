/* compiler: 2.0/sp1p5  */
/* func_0206f2d8 from goldeneye-rogue-agent/src/auto/func_0206f2d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020dbd48[];
// clang-format off
asm void func_0206f304(void) {
    cmp r0, #0x8
    bxhs lr
    ldr r3, =data_020dbd48
    mov r2, #0xc
    mla r2, r0, r2, r3
    add r3, r2, #0x1
    ldrb r2, [r3, #0x0]
    and r0, r1, #0x7
    bic r1, r2, #0x70
    orr r0, r1, r0, lsl #0x4
    swpb r0, r0, [r3]
    bx lr
}
// clang-format on
