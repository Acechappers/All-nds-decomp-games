/* compiler: 2.0/sp1p5  */
/* func_020982a4 from goldeneye-rogue-agent/src/auto/func_020982a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020036a8();
extern void func_02003728();
extern void func_02004ac8();
extern void func_02004cac();
extern char data_020baf8c[];
extern char data_020c3034[];
extern char data_020cf634[];
// clang-format off
asm void func_02098734(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x60
    mov r5, r0
    add r3, r5, #0x68
    mov r6, #0x0
    swpb r0, r6, [r3]
    mov r0, #0x7
    mov r4, r2
    str r0, [r5, #0x6c]
    str r6, [r5, #0x70]
    cmp r4, #0x64
    bge L_020982e8
    cmp r4, #0x0
    addeq sp, sp, #0x60
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r4, #0x64
L_020982e8:
    ldr r0, =data_020cf634
    ldr r3, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r6, [r0, #0x4]
    cmp r3, r2
    ldr r2, [r0, #0x8]
    bne L_0209834c
    ldr r0, [r1, #0x4]
    cmp r0, r6
    bne L_0209834c
    ldr r0, [r1, #0x8]
    cmp r0, r2
    bne L_0209834c
    add r3, r5, #0x20c
    ldr r2, [r3, #0x0]
    ldr r0, =0x1388
    ldr r1, =0xb71b0
    mla r0, r4, r0, r2
    str r0, [r3, #0x0]
    ldr r0, [r5, #0x20c]
    add sp, sp, #0x60
    cmp r0, r1
    strhi r1, [r5, #0x20c]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_0209834c:
    ldr r0, =data_020c3034
    add r6, sp, #0x0
    ldr r3, [r0, #0x0]
    ldmia r1, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    add r1, sp, #0x3c
    add r0, r3, #0x18
    bl func_020036a8
    add r6, sp, #0x3c
    add lr, sp, #0x18
    ldmia r6!, {r0, r1, r2, r3}
    mov ip, lr
    stmia lr!, {r0, r1, r2, r3}
    ldmia r6!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    ldr r0, [r6, #0x0]
    mov r1, ip
    str r0, [lr, #0x0]
    add r0, sp, #0x0
    mov r2, r0
    bl func_02003728
    ldr r0, [sp, #0x8]
    mov r1, #0x0
    rsb r2, r0, #0x0
    ldr r0, [sp, #0x0]
    str r2, [sp, #0x4]
    orr r0, r0, r2
    str r1, [sp, #0x8]
    orrs r0, r1, r0
    beq L_020983d0
    add r0, sp, #0x0
    mov r1, r0
    bl func_02004ac8
L_020983d0:
    ldr r1, =data_020baf8c
    add r0, sp, #0x0
    add r2, sp, #0xc
    bl func_02004cac
    ldr r2, [r5, #0x214]
    add r0, r5, #0x7c
    mov r1, #0x24
    mla ip, r2, r1, r0
    ldr r3, =data_020baf8c
    add lr, ip, #0x18
    ldr r2, [r3, #0x0]
    str r2, [lr, #0x0]
    ldr ip, [r3, #0x4]
    ldr r2, =0x1388
    str ip, [lr, #0x4]
    ldr ip, [r3, #0x8]
    mul r3, r4, r2
    str ip, [lr, #0x8]
    ldr r4, [r5, #0x214]
    ldr r2, [sp, #0xc]
    mla ip, r4, r1, r0
    str r2, [ip, #0xc]!
    ldr r4, [sp, #0x10]
    ldr r2, =0xb71b0
    str r4, [ip, #0x4]
    ldr r4, [sp, #0x14]
    str r4, [ip, #0x8]
    ldr ip, [r5, #0x214]
    ldr r4, [sp, #0x0]
    mul lr, ip, r1
    str r4, [r0, lr]
    ldr r1, [sp, #0x4]
    add r4, r0, lr
    str r1, [r4, #0x4]
    ldr r0, [sp, #0x8]
    str r0, [r4, #0x8]
    ldr r0, [r5, #0x214]
    add r0, r5, r0, lsl #0x2
    str r3, [r0, #0x1e4]
    ldr r0, [r5, #0x214]
    add r1, r5, r0, lsl #0x2
    ldr r0, [r1, #0x1e4]
    cmp r0, r2
    strhi r2, [r1, #0x1e4]
    add r1, r5, #0x214
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r0, [r5, #0x214]
    cmp r0, #0xa
    movhs r0, #0x0
    strhs r0, [r5, #0x214]
    add sp, sp, #0x60
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
