/* compiler: 2.0/sp1p5  */
/* func_0208cbe0 from goldeneye-rogue-agent/src/auto/func_0208cbe0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004ac8();
extern void func_02004cac();
extern void func_02032708();
extern void func_0206a5bc();
extern void func_020b10b8();
extern char data_020baf74[];
extern char data_020c3fe4[];
// clang-format off
asm void func_0208d084(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x24
    mov r4, r0
    mov r1, #0x0
    str r1, [r4, #0xfc]
    add r0, r4, #0xe4
    str r1, [r4, #0x118]
    bl func_02032708
    add r0, r4, #0x100
    mov r1, #0x0
    bl func_02032708
    ldr r2, =0x111
    add r1, r4, #0xf5
    mov r3, #0x4
    swpb r0, r3, [r1]
    add r1, r4, r2
    swpb r0, r3, [r1]
    ldr r0, =0x34e49b24
    ldr r1, [r4, #0x11c]
    cmp r1, r0
    bne L_0208cc5c
    mov r0, #0x23000
    str r0, [sp, #0x0]
    add r0, r4, #0x100
    ldrh r0, [r0, #0x34]
    add r3, sp, #0x0
    ldr r2, =0xffff3cb0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    b L_0208cc80
L_0208cc5c:
    mov r0, #0x3c000
    str r0, [sp, #0x4]
    add r0, r4, #0x100
    ldrh r0, [r0, #0x34]
    add r3, sp, #0x4
    ldr r2, =0xffff3cb0
    add r1, r4, #0x3c
    ldmia r3, {r3}
    bl func_0206a5bc
L_0208cc80:
    ldr r1, =0x5b8d80
    ldr r0, =0x34e49b24
    str r1, [r4, #0x138]
    ldr r1, [r4, #0x11c]
    cmp r1, r0
    bne L_0208cd2c
    ldr r0, =data_020c3fe4
    add r1, r4, #0x18
    ldr r2, [r0, #0x0]
    add r0, r1, #0x18
    add r3, r2, #0x18
    add r4, r3, #0x18
    add r2, r3, #0xc
    ldr r9, [r4, #0x0]
    ldr r8, [r4, #0x4]
    ldr r7, [r4, #0x8]
    ldr r5, [r3, #0x0]
    ldr r4, [r3, #0x4]
    ldr r3, [r3, #0x8]
    ldr r6, [r2, #0x0]
    ldr lr, [r2, #0x4]
    ldr ip, [r2, #0x8]
    rsb r2, r9, #0x0
    str r2, [r0, #0x0]
    rsb r2, r8, #0x0
    str r2, [r0, #0x4]
    rsb r2, r7, #0x0
    str r2, [r0, #0x8]
    add r0, r1, #0xc
    str r6, [r0, #0x0]
    str lr, [r0, #0x4]
    str ip, [r0, #0x8]
    rsb r0, r5, #0x0
    str r0, [r1, #0x0]
    rsb r0, r4, #0x0
    str r0, [r1, #0x4]
    rsb r2, r3, #0x0
    mov r0, #0x0
    str r2, [r1, #0x8]
    bl func_020b10b8
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_0208cd2c:
    ldr r0, =data_020c3fe4
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    add r0, r0, #0x18
    add r3, r0, #0x18
    ldr r0, [r3, #0x0]
    str r0, [sp, #0x8]
    ldr r2, [r3, #0x4]
    orr r0, r0, #0x0
    str r2, [sp, #0xc]
    ldr r2, [r3, #0x8]
    str r2, [sp, #0x10]
    str r1, [sp, #0xc]
    orrs r0, r2, r0
    beq L_0208cd74
    add r0, sp, #0x8
    mov r1, r0
    bl func_02004ac8
L_0208cd74:
    ldr r0, =data_020baf74
    ldr r2, [sp, #0x8]
    ldr r1, [sp, #0xc]
    rsb r5, r2, #0x0
    rsb lr, r1, #0x0
    ldr ip, [sp, #0x10]
    ldr r3, [r0, #0x0]
    ldr r2, [r0, #0x4]
    ldr r1, [r0, #0x8]
    rsb ip, ip, #0x0
    orr r0, r5, lr
    str r5, [sp, #0x8]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r3, [sp, #0x14]
    str r2, [sp, #0x18]
    str r1, [sp, #0x1c]
    orrs r0, ip, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    add r1, r4, #0x18
    add r0, sp, #0x8
    add r1, r1, #0x18
    bl func_02004ac8
    add r2, r4, #0x18
    add r0, sp, #0x14
    add r1, r2, #0x18
    bl func_02004cac
    add r0, r4, #0x18
    mov r1, r0
    bl func_02004ac8
    add r1, r4, #0x18
    add r0, r1, #0x18
    add r2, r1, #0xc
    bl func_02004cac
    add r0, r4, #0x18
    add r0, r0, #0xc
    mov r1, r0
    bl func_02004ac8
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
