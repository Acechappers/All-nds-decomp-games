/* compiler: 2.0/sp1p5  */
/* func_020473bc from goldeneye-rogue-agent/src/auto/func_020473bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024660();
extern void func_02032690();
extern void func_02043864();
extern void r2();
extern char func_02047528[];
extern char func_020475cc[];
// clang-format off
asm void func_020473a4(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    ldrsh r0, [r4, #0xae]
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    add r0, r4, #0x100
    ldrh r1, [r0, #0x14]
    cmp r1, #0x3
    addls pc, pc, r1, lsl #0x2
    b L_02047524
L_020473f0:
    b L_02047400
    b L_020474a8
    b L_02047430
    b L_020474f8
L_02047400:
    ldrh r0, [r4, #0xe8]
    ands r0, r0, #0x1
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldr r1, =func_020475cc
    mov r2, r4
    mov r0, #0x10000
    bl func_02024660
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_02047430:
    mov r0, #0x0
    str r0, [sp, #0x4]
    ldr r1, =func_02047528
    add r2, sp, #0x0
    mov r0, #0x10000
    str r4, [sp, #0x0]
    bl func_02024660
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r0, #0x1000
    ldr r1, =0x105
    rsb r0, r0, #0x0
    str r0, [r4, #0x108]
    add r1, r4, r1
    mov r0, #0x4
    swpb r0, r0, [r1]
    add r1, r4, #0x100
    mov r2, #0x1
    strh r2, [r1, #0x14]
    mov r0, r4
    ldr r2, [r0, #0x0]
    ldr r1, =0xdbfa2f59
    ldr r2, [r2, #0xc]
    blx r2
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
L_020474a8:
    ldrb r0, [r4, #0x105]
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    add r0, r4, #0xf4
    bl func_02032690
    ldr r0, [r4, #0xe4]
    mov r1, #0x0
    bl func_02043864
    add r0, r4, #0x100
    mov r1, #0x0
    strh r1, [r0, #0x14]
    add r1, r4, #0x10
    ldr r0, [r1, #0x0]
    add sp, sp, #0x8
    orr r0, r0, #0x2
    str r0, [r1, #0x0]
    ldmfd sp!, {r4, lr}
    bx lr
L_020474f8:
    ldrb r1, [r4, #0x105]
    cmp r1, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, lr}
    bxne lr
    mov r1, #0x2
    strh r1, [r0, #0x14]
    add r1, r4, #0x10
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x2
    str r0, [r1, #0x0]
L_02047524:
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
