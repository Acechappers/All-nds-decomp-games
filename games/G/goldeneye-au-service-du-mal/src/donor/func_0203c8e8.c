/* compiler: 2.0/sp1p5  */
/* func_0203c900 from goldeneye-rogue-agent/src/auto/func_0203c900.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200bf64();
extern void r2();
extern char data_020bad24[];
extern char data_020bad30[];
extern char data_020bad3c[];
extern char data_020badfc[];
// clang-format off
asm void func_0203c8e8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x8
    mov r2, #0x0
    str r2, [sp, #0x0]
    mov r5, r0
    mov r4, r1
    ldr r0, [sp, #0x0]
    mov r1, r5
    mov r2, #0x54
    bl func_0200bf64
    mov r0, #0x1
    str r0, [r5, #0x2c]
    str r0, [r5, #0x8]
    ldr r0, [r4, #0x30]
    ldr ip, =data_020bad30
    cmp r0, #0x0
    strne r0, [r5, #0x0]
    ldreq r1, [r4, #0x4]
    ldr r3, =data_020bad24
    ldreq r0, [r1, #0x4]
    addeq r0, r1, r0
    streq r0, [r5, #0x0]
    str r4, [r5, #0x4]
    ldr r0, [r4, #0x4]
    add r0, r0, #0x34
    str r0, [r5, #0x34]
    ldr r2, [r4, #0x4]
    ldr r0, =data_020bad3c
    ldr r1, [r2, #0x8]
    add r1, r2, r1
    str r1, [r5, #0x38]
    ldr r6, [r4, #0x4]
    add r1, r5, #0x14
    ldr lr, [r6, #0xc]
    add r2, r5, #0x15
    add lr, r6, lr
    str lr, [r5, #0x3c]
    ldr lr, [r4, #0x4]
    ldrb lr, [lr, #0x11]
    ldr ip, [ip, lr, lsl #0x2]
    str ip, [r5, #0x48]
    ldr ip, [r4, #0x4]
    ldrb ip, [ip, #0x11]
    ldr r3, [r3, ip, lsl #0x2]
    str r3, [r5, #0x4c]
    ldr r3, [r4, #0x4]
    ldrb r3, [r3, #0x12]
    ldr r0, [r0, r3, lsl #0x2]
    str r0, [r5, #0x50]
    ldr r0, [r4, #0x4]
    ldr r0, [r0, #0x18]
    str r0, [r5, #0x40]
    ldr r0, [r4, #0x4]
    ldr r0, [r0, #0x1c]
    str r0, [r5, #0x44]
    ldrb r0, [r4, #0x28]
    swpb r0, r0, [r1]
    ldr r0, [r4, #0x20]
    str r0, [r5, #0xc]
    ldr r0, [r4, #0x24]
    str r0, [r5, #0x10]
    ldrb r0, [r4, #0x29]
    swpb r0, r0, [r2]
    ldr r0, [r4, #0x0]
    ands r0, r0, #0x1
    addne r1, r5, #0x8
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x40
    strne r0, [r1, #0x0]
    ldr r0, [r4, #0x0]
    ands r0, r0, #0x2
    addne r1, r5, #0x8
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x80
    strne r0, [r1, #0x0]
    ldr r0, [r4, #0x0]
    ands r0, r0, #0x4
    addne r1, r5, #0x8
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x100
    strne r0, [r1, #0x0]
    ldr r0, [r4, #0x0]
    ands r0, r0, #0x8
    addne r1, r5, #0x8
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x200
    strne r0, [r1, #0x0]
L_0203ca5c:
    add r2, r5, #0x8
    ldr r0, [r2, #0x0]
    ldr r1, =data_020badfc
    bic r0, r0, #0x20
    str r0, [r2, #0x0]
    ldr r2, [r5, #0x0]
    mov r0, r5
    ldrb r3, [r2, #0x0]
    and r2, r3, #0x1f
    ldr r2, [r1, r2, lsl #0x2]
    and r1, r3, #0xe0
    blx r2
    ldr r0, [r5, #0x8]
    ands r0, r0, #0x10
    beq L_0203ca5c
    ldr r0, [r4, #0x0]
    bic r0, r0, #0x1
    str r0, [r4, #0x0]
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
