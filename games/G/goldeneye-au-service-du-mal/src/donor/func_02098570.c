/* compiler: 2.0/sp1p5  */
/* func_020980e0 from goldeneye-rogue-agent/src/auto/func_020980e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02003728();
extern void func_020247e4();
extern char data_020c3034[];
// clang-format off
asm void func_02098570(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x24
    movs r7, r1
    mov r8, r0
    mov r6, r2
    beq L_02098230
    add r0, r8, #0x50
    mov r2, #0x0
    bl func_020247e4
    ldr r0, =data_020c3034
    add r2, sp, #0x18
    ldr r0, [r0, #0x0]
    ldr r5, [r0, #0xe4]
    ldr r0, [r5, #0xc8]
    str r0, [r8, #0x270]
    ldr r0, [r5, #0xcc]
    str r0, [r8, #0x274]
    ldr r0, [r7, #0xf0]
    ands r0, r0, #0x8
    ldr r0, [r7, #0xf4]
    movne r3, #0x1
    moveq r3, #0x0
    add r1, r0, #0x8
    ldr r0, [r1, r3, lsl #0x4]
    add r3, r1, r3, lsl #0x4
    str r0, [r8, #0x24c]
    ldr r1, [r3, #0x4]
    add r0, r8, #0x24c
    str r1, [r8, #0x250]
    ldr r3, [r3, #0x8]
    add r1, r7, #0x18
    str r3, [r8, #0x254]
    bl func_02003728
    ldr r2, [r7, #0x44]
    ldr r1, [sp, #0x20]
    ldr r0, [sp, #0x1c]
    add r1, r2, r1
    str r1, [sp, #0x8]
    str r1, [sp, #0x14]
    ldr r2, [r7, #0x40]
    ldr r1, [sp, #0x18]
    add r0, r2, r0
    str r0, [sp, #0x4]
    str r0, [sp, #0x10]
    ldr r2, [r7, #0x3c]
    add r0, r8, #0x258
    add r1, r2, r1
    str r1, [sp, #0x0]
    str r1, [sp, #0xc]
    str r1, [r8, #0x258]
    ldr r1, [sp, #0x10]
    add r4, r7, #0x18
    str r1, [r8, #0x25c]
    ldr r1, [sp, #0x14]
    add lr, r5, #0x18
    str r1, [r8, #0x260]
    str r0, [r5, #0xc8]
    str r4, [r5, #0xcc]
    ldr r0, [r7, #0x3c]
    add ip, r7, #0x10
    str r0, [r5, #0x3c]
    ldr r0, [r7, #0x40]
    ldr r9, =data_020c3034
    str r0, [r5, #0x40]
    ldr r0, [r7, #0x44]
    mov r7, #0x1
    str r0, [r5, #0x44]
    ldmia r4!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    ldmia r4!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    ldr r0, [r4, #0x0]
    ldr r5, =0x7a120
    str r0, [lr, #0x0]
    ldr r0, [ip, #0x0]
    orr r0, r0, #0x100
    str r0, [ip, #0x0]
    ldr r0, [r9, #0x0]
    add r1, r0, #0x10
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x100
    str r0, [r1, #0x0]
    str r7, [r8, #0x74]
    str r5, [r8, #0x78]
L_02098230:
    ldr r2, =data_020c3034
    str r6, [r8, #0x268]
    ldr r1, [r2, #0x0]
    add r0, r8, #0x200
    ldr r3, [r1, #0xe4]
    add r1, r8, #0x64
    ldr r3, [r3, #0x4c]
    mov r4, #0x2
    str r3, [r8, #0x264]
    ldr r5, [r2, #0x0]
    mov r3, #0x1
    ldr r5, [r5, #0xe4]
    ldrsh r5, [r5, #0x50]
    strh r5, [r0, #0x6c]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0xe4]
    ldrsh r2, [r2, #0x52]
    strh r2, [r0, #0x6e]
    swpb r0, r4, [r1]
    str r3, [r8, #0x4c]
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
