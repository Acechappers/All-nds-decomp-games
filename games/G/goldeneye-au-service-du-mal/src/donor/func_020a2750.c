/* compiler: 2.0/sp1p5  */
/* func_020a22c0 from goldeneye-rogue-agent/src/auto/func_020a22c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020037ac();
extern void func_0202f078();
extern void func_02032a34();
extern void func_0203c6cc();
extern void r1();
extern char data_020bafa4[];
extern char data_020c3034[];
extern char data_020cf634[];
// clang-format off
asm void func_020a2750(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x354
    mov r4, r0
    ldr r0, [r4, #0x84]
    ldrb r0, [r0, #0x10]
    ands r0, r0, #0x10
    beq L_020a2360
    ldr r0, =data_020c3034
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x1
    str r1, [r0, #0x1e4]
    ldr r0, [r4, #0x84]
    add r1, r0, #0x11
    swpb r0, r2, [r1]
    ldr r0, [r4, #0x80]
    cmp r0, #0x0
    beq L_020a2314
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a2314:
    ldr r5, [r4, #0x84]
    cmp r5, #0x0
    beq L_020a2334
    mov r0, r5
    bl func_02032a34
    mov r0, r5
    mov r1, #0x0
    bl func_0202f078
L_020a2334:
    cmp r4, #0x0
    addeq sp, sp, #0x354
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    mov r0, r4
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x354
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020a2360:
    ldrb r0, [r4, #0x88]
    ands r0, r0, #0x1
    ldreq r0, =data_020c3034
    ldreq r1, =0xf4240
    ldreq r0, [r0, #0x0]
    streq r1, [r0, #0x1e4]
    ldr r1, [r4, #0x80]
    cmp r1, #0x0
    beq L_020a25f0
    add r0, sp, #0x90
    str r0, [r1, #0x80]
    ldr r0, [r4, #0x80]
    add r1, r0, #0x4c
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x2
    str r0, [r1, #0x0]
    ldr r0, [r4, #0x80]
    add r1, r0, #0x4c
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r0, [r4, #0x80]
    add r0, r0, #0x4c
    bl func_0203c6cc
    ldr r0, [r4, #0x80]
    add r1, r0, #0x4c
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x2
    str r0, [r1, #0x0]
    ldr r0, [r4, #0x80]
    add r1, r0, #0x4c
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r0, [sp, #0x90]
    ands r0, r0, #0x4
    bne L_020a2410
    ldr r0, [sp, #0xdc]
    str r0, [r4, #0x50]
    ldr r0, [sp, #0xe0]
    str r0, [r4, #0x54]
    ldr r0, [sp, #0xe4]
    str r0, [r4, #0x58]
    b L_020a242c
L_020a2410:
    ldr r0, =data_020cf634
    ldr r1, [r0, #0x0]
    str r1, [r4, #0x50]
    ldr r1, [r0, #0x4]
    str r1, [r4, #0x54]
    ldr r0, [r0, #0x8]
    str r0, [r4, #0x58]
L_020a242c:
    ldr r0, =data_020c3034
    add r2, r4, #0x50
    ldr r0, [r0, #0x0]
    ldr r1, [r2, #0x0]
    add r5, r0, #0x3c
    ldr r0, [r5, #0x0]
    add r3, r4, #0x54
    add r0, r1, r0
    str r0, [r2, #0x0]
    ldr r1, [r3, #0x0]
    ldr r0, [r5, #0x4]
    add r2, r4, #0x58
    add r0, r1, r0
    str r0, [r3, #0x0]
    ldr r1, [r2, #0x0]
    ldr r0, [r5, #0x8]
    add r0, r1, r0
    str r0, [r2, #0x0]
    ldr r0, [sp, #0x90]
    ands r0, r0, #0x2
    bne L_020a24c4
    add r5, sp, #0xb8
    ldmia r5!, {r0, r1, r2, r3}
    add r7, sp, #0x48
    mov r6, r7
    stmia r7!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r7!, {r0, r1, r2, r3}
    ldr r0, [r5, #0x0]
    add r5, r4, #0x5c
    str r0, [r7, #0x0]
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldr r0, [r6, #0x0]
    str r0, [r5, #0x0]
    b L_020a2504
L_020a24c4:
    ldr r5, =data_020bafa4
    add r7, sp, #0x6c
    ldmia r5!, {r0, r1, r2, r3}
    mov r6, r7
    stmia r7!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r7!, {r0, r1, r2, r3}
    ldr r0, [r5, #0x0]
    add r5, r4, #0x5c
    str r0, [r7, #0x0]
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldr r0, [r6, #0x0]
    str r0, [r5, #0x0]
L_020a2504:
    add r0, r4, #0x5c
    add r6, r0, #0x18
    add ip, r0, #0xc
    ldr r7, [r0, #0x8]
    ldr r5, [r6, #0x0]
    ldr lr, [r6, #0x4]
    ldr r8, [r6, #0x8]
    ldr r3, [ip, #0x0]
    ldr r2, [ip, #0x4]
    ldr r1, [ip, #0x8]
    rsb r7, r7, #0x0
    str r7, [sp, #0x8]
    str r7, [sp, #0x2c]
    ldr r7, [r0, #0x4]
    rsb r8, r8, #0x0
    rsb r7, r7, #0x0
    str r7, [sp, #0x4]
    str r7, [sp, #0x28]
    ldr r9, [r0, #0x0]
    rsb r7, lr, #0x0
    rsb r9, r9, #0x0
    str r9, [sp, #0x0]
    str r9, [sp, #0x24]
    str r9, [r6, #0x0]
    ldr r9, [sp, #0x28]
    rsb lr, r5, #0x0
    str r9, [r6, #0x4]
    ldr r9, [sp, #0x2c]
    rsb r5, r1, #0x0
    str r9, [r6, #0x8]
    str r8, [sp, #0x14]
    str r8, [sp, #0x38]
    str r7, [sp, #0x10]
    str r7, [sp, #0x34]
    str lr, [sp, #0xc]
    str lr, [sp, #0x30]
    str lr, [ip, #0x0]
    ldr r1, [sp, #0x34]
    rsb r2, r2, #0x0
    str r1, [ip, #0x4]
    ldr r6, [sp, #0x38]
    rsb r1, r3, #0x0
    str r6, [ip, #0x8]
    str r5, [sp, #0x20]
    str r5, [sp, #0x44]
    str r2, [sp, #0x1c]
    str r2, [sp, #0x40]
    str r1, [sp, #0x18]
    str r1, [sp, #0x3c]
    str r1, [r0, #0x0]
    ldr r2, [sp, #0x40]
    ldr r1, =data_020c3034
    str r2, [r0, #0x4]
    ldr r3, [sp, #0x44]
    mov r2, r0
    str r3, [r0, #0x8]
    ldr r1, [r1, #0x0]
    add r1, r1, #0x18
    bl func_020037ac
L_020a25f0:
    ldr r0, [r4, #0x4c]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    add sp, sp, #0x354
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
