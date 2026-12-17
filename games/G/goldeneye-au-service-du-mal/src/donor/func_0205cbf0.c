/* compiler: 2.0/sp1p5  */
/* func_0205cbe0 from goldeneye-rogue-agent/src/auto/func_0205cbe0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020214dc();
extern void func_02024bac();
extern void func_0205cdac();
extern void func_0205cfb0();
extern char func_020247c0[];
extern char data_020bc058[];
extern char data_020bc560[];
extern char data_020d0f30[];
extern char func_0202c254[];
extern char func_02032a34[];
extern char func_02032c04[];
// clang-format off
asm void func_0205cbf0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r4, r0
    bl func_0205cdac
    ldr r0, =data_020bc560
    ldr r5, =func_02032a34
    str r0, [r4, #0x0]
    ldr r3, =func_02032c04
    add r0, r4, #0xe4
    mov r1, #0x23
    mov r2, #0x1c
    str r5, [sp, #0x0]
    bl func_020214dc
    add r8, r4, #0x4e0
    ldr r0, =0x5dc
    mov r5, #0x0
    add r7, r4, r0
    mov r6, #0x1
L_0205cc28:
    mov r0, r8
    bl func_02024bac
    add r8, r8, #0xc
    cmp r8, r7
    movne r0, r6
    moveq r0, r5
    cmp r0, #0x0
    bne L_0205cc28
    add r0, r4, #0x400
    mov r3, #0x0
    strh r3, [r0, #0xbc]
    str r3, [r4, #0x4b8]
    str r3, [r4, #0x4cc]
    str r3, [r4, #0x4d0]
    str r3, [r4, #0x4d4]
    add r2, r4, #0x10
    ldr r1, [r2, #0x0]
    ldr r0, =data_020bc058
    orr r1, r1, #0x200
    str r1, [r2, #0x0]
    str r0, [r4, #0x0]
    ldr r0, =0x608
    str r3, [r4, #0x5dc]
    str r3, [r4, #0x5e0]
    add r0, r4, r0
    str r3, [r4, #0x5f4]
    bl func_0205cfb0
    ldr r1, =0x748
    add r0, r4, #0x600
    mov ip, #0x0
    strh ip, [r0, #0x78]
    strh ip, [r0, #0x9c]
    strh ip, [r0, #0xf0]
    ldrsh r2, [r0, #0xf0]
    mov r3, #0x29
    add r0, r4, #0x700
    add r2, r4, r2, lsl #0x3
    str r3, [r2, #0x6d0]
    strh ip, [r0, #0x14]
    ldr r5, =func_020247c0
    strh ip, [r0, #0x16]
    ldr r3, =func_0202c254
    add r0, r4, r1
    mov r1, #0x8
    mov r2, #0xc
    str r5, [sp, #0x0]
    bl func_020214dc
    ldr r1, =0x734
    add r0, r4, #0x700
    mov r2, #0x0
    strh r2, [r0, #0x4]
    str r2, [r4, #0x6fc]
    str r2, [r4, #0x6f4]
    strh r2, [r0, #0x44]
    strh r2, [r0, #0x46]
    str r2, [r4, #0x4c8]
    str r2, [r4, #0x4c4]
    str r2, [r4, #0x7a8]
    add r1, r4, r1
    swpb r0, r2, [r1]
    ldr r3, =data_020d0f30
    ldr r0, =0x411b
    ldr r2, [r3, #0x0]
    ldr r1, =0x7dd493ad
    mul ip, r2, r0
    smull r0, lr, r1, ip
    add r5, r2, #0x1
    mov lr, lr, asr #0xf
    mov r0, ip, lsr #0x1f
    ldr r2, =0x1046a
    add lr, r0, lr
    smull r0, r1, r2, lr
    str r5, [r3, #0x0]
    sub lr, ip, r0
    mov r0, r4
    str lr, [r4, #0x6f8]
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
