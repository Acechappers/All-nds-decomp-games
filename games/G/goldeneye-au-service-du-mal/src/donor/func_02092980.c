/* compiler: 2.0/sp1p5  */
/* func_020924f0 from goldeneye-rogue-agent/src/auto/func_020924f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004ac8();
extern void func_02004c20();
extern void func_02024628();
extern void func_02024cb0();
extern void func_02024f0c();
extern void func_02024f64();
extern void func_020921c4();
extern void func_02092760();
extern char data_020b5f04[];
extern char data_020be4f0[];
extern char data_020c3034[];
// clang-format off
asm void func_02092980(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    mov r5, r0
    ldrb r0, [r5, #0x80]
    mov r4, r1
    ands r0, r0, #0x40
    beq L_02092704
    ldr ip, =data_020be4f0
    ldr r1, [r5, #0xc]
    cmp ip, #0x0
    moveq r0, #0x0
    beq L_02092580
    ldrsb r0, [ip, #0x0]
    cmp r0, #0x0
    beq L_02092568
    ldr r6, =data_020b5f04
    mov r2, #0x1f
L_02092534:
    mul r0, r1, r2
    ldrsb r3, [ip, #0x0]
    mov r1, r0
    cmp r3, #0x0
    blt L_02092554
    cmp r3, #0x80
    bge L_02092554
    ldrb r3, [r6, r3]
L_02092554:
    ldrsb r0, [ip, #0x1]!
    and r3, r3, #0xff
    add r1, r1, r3
    cmp r0, #0x0
    bne L_02092534
L_02092568:
    ldr r0, =0x80000001
    ldr r3, =0xffffffff
    umull r2, r0, r1, r0
    mov r0, r0, lsr #0x1f
    umull r0, r2, r3, r0
    sub r0, r1, r0
L_02092580:
    bl func_02024628
    cmp r0, #0x0
    addeq sp, sp, #0x18
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r1, [r0, #0x3c]
    str r1, [r5, #0x4c]
    ldr r1, [r0, #0x40]
    str r1, [r5, #0x50]
    ldr r0, [r0, #0x44]
    str r0, [r5, #0x54]
    ldr r1, [r5, #0x44]
    ldr r0, [r5, #0x54]
    sub r0, r1, r0
    str r0, [sp, #0x8]
    str r0, [sp, #0x14]
    ldr r1, [r5, #0x40]
    ldr r0, [r5, #0x50]
    sub r0, r1, r0
    str r0, [sp, #0x4]
    str r0, [sp, #0x10]
    ldr r1, [r5, #0x3c]
    ldr r0, [r5, #0x4c]
    sub r0, r1, r0
    str r0, [sp, #0x0]
    str r0, [sp, #0xc]
    str r0, [r5, #0x58]
    ldr r0, [sp, #0x10]
    str r0, [r5, #0x5c]
    ldr r0, [sp, #0x14]
    str r0, [r5, #0x60]
    ldr r1, [r5, #0x58]
    ldr r0, [r5, #0x5c]
    ldr r2, [r5, #0x60]
    orr r0, r1, r0
    orrs r0, r2, r0
    moveq r0, #0x0
    beq L_02092620
    add r0, r5, #0x58
    bl func_02004c20
L_02092620:
    str r0, [r5, #0x84]
    ldr r1, [r5, #0x58]
    ldr r0, [r5, #0x5c]
    ldr r2, [r5, #0x60]
    orr r0, r1, r0
    orrs r0, r2, r0
    beq L_02092648
    add r0, r5, #0x58
    mov r1, r0
    bl func_02004ac8
L_02092648:
    ldr r1, [r5, #0x58]
    mov r0, #0x1000
    str r1, [r5, #0x64]
    ldr r1, [r5, #0x5c]
    rsb r0, r0, #0x0
    str r1, [r5, #0x68]
    ldr r2, [r5, #0x60]
    mvn r1, #0x0
    str r2, [r5, #0x6c]
    ldr r3, [r5, #0x64]
    mov r2, #0x800
    umull ip, r6, r3, r0
    mla r6, r3, r1, r6
    mov r3, r3, asr #0x1f
    mla r6, r3, r0, r6
    adds ip, ip, r2
    adc r3, r6, #0x0
    mov r6, ip, lsr #0xc
    orr r6, r6, r3, lsl #0x14
    str r6, [r5, #0x64]
    ldr r6, [r5, #0x68]
    add r3, r5, #0x80
    umull lr, ip, r6, r0
    mla ip, r6, r1, ip
    mov r6, r6, asr #0x1f
    mla ip, r6, r0, ip
    adds lr, lr, r2
    adc r6, ip, #0x0
    mov ip, lr, lsr #0xc
    orr ip, ip, r6, lsl #0x14
    str ip, [r5, #0x68]
    ldr ip, [r5, #0x6c]
    umull r6, lr, ip, r0
    mla lr, ip, r1, lr
    mov r1, ip, asr #0x1f
    mla lr, r1, r0, lr
    adds r2, r6, r2
    adc r0, lr, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r5, #0x6c]
    ldrb r0, [r3, #0x0]
    bic r0, r0, #0x40
    swpb r0, r0, [r3]
    ldrb r0, [r3, #0x0]
    orr r0, r0, #0x8
    swpb r0, r0, [r3]
L_02092704:
    ldrb r0, [r5, #0x80]
    ands r0, r0, #0x30
    beq L_02092788
    mov r0, r5
    mov r1, r4
    bl func_02092760
    cmp r0, #0x0
    addne sp, sp, #0x18
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    add r2, r5, #0x80
    ldrb r0, [r2, #0x0]
    ldr r1, =data_020c3034
    orr r0, r0, #0x8
    swpb r0, r0, [r2]
    ldrb r0, [r2, #0x0]
    bic r0, r0, #0x30
    swpb r0, r0, [r2]
    ldr r0, [r1, #0x0]
    bl func_02024f0c
    ldr r0, =data_020c3034
    ldr r0, [r0, #0x0]
    bl func_02024cb0
    cmp r0, #0x0
    addne sp, sp, #0x18
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_020c3034
    ldr r0, [r0, #0x0]
    bl func_02024f64
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02092788:
    cmp r0, #0x0
    addne sp, sp, #0x18
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, r5
    bl func_020921c4
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
