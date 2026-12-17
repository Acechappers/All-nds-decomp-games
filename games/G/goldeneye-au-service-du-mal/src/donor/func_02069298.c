/* compiler: 2.0/sp1p5  */
/* func_02069210 from goldeneye-rogue-agent/src/auto/func_02069210.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02032690();
// clang-format off
asm void func_02069298(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r0, r4, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x2
    beq L_02069244
    ldr r0, [r4, #0x4b8]
    cmp r0, #0x0
    beq L_02069244
    add r2, r0, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02032690
L_02069244:
    mov r0, #0x0
    str r0, [r4, #0x4b8]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
