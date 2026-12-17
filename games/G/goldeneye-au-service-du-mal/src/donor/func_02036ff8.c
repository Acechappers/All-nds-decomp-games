/* compiler: 2.0/sp1p5  */
/* func_02037010 from goldeneye-rogue-agent/src/auto/func_02037010.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02040404();
extern void func_020405c8();
extern char data_020c5104[];
extern char data_020c5110[];
// clang-format off
asm void func_02036ff8(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldr r1, [r5, #0x0]
    cmp r1, #0x0
    movne r0, #0x0
    strne r0, [r1, #0x0]
    strne r0, [r5, #0x0]
    ldr r4, [r5, #0x4]
    mov r1, r5
    mov r0, r4
    bl func_02040404
    mov r0, #0x0
    str r0, [r5, #0x4]
    ldr r1, [r5, #0x8]
    cmp r1, #0x0
    beq L_0203706c
    add r0, r4, #0xc
    bl func_020405c8
    ldr r0, [r5, #0x8]
    mov r1, #0x0
    str r1, [r0, #0xc]
    str r1, [r5, #0x8]
L_0203706c:
    ldr r0, =data_020c5110
    mov r1, r5
    bl func_02040404
    ldr r0, =data_020c5104
    mov r1, r5
    bl func_020405c8
    add r1, r5, #0x2c
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
