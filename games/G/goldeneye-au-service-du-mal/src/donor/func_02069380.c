/* compiler: 2.0/sp1p5  */
/* func_020692f8 from goldeneye-rogue-agent/src/auto/func_020692f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020049a0();
extern void func_02014974();
extern void func_0202f0b8();
extern void func_02031d24();
extern void func_02031e6c();
extern void func_0203249c();
extern void func_02032500();
extern void func_020325e4();
extern void func_02032690();
extern void func_02032a00();
extern void func_02032a20();
extern void func_0205d164();
extern void func_020684c4();
extern void func_0206e324();
extern char data_020bab28[];
extern char data_020bc580[];
extern char data_020bc621[];
// clang-format off
asm void func_02069380(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x5c
    mov r10, r0
    add r3, r10, #0xa8
    ldrh r2, [r3, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x0]
    orr r0, r2, #0x2
    strh r0, [r3, #0x0]
    ldr r0, [r10, #0x4b8]
    mov r11, r1
    cmp r0, #0x0
    beq L_0206937c
    ldr r1, [r10, #0x4c0]
    str r1, [sp, #0x4]
    ldrb r1, [r0, #0x10]
    str r1, [sp, #0x8]
    mov r1, #0x1
    str r1, [sp, #0x0]
    bl func_02032a00
    ldr r1, [r10, #0x4b8]
    ldr r2, [r1, #0x18]
    mov r1, r0, lsl #0xc
    mov r0, r2, lsl #0xc
    bl func_020049a0
    str r0, [sp, #0xc]
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    cmp r0, #0x1000
    movgt r0, #0x1000
    strgt r0, [sp, #0xc]
L_0206937c:
    add r0, r10, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x2
    beq L_020693a8
    ldr r0, [r10, #0x4b8]
    cmp r0, #0x0
    beq L_020693a8
    add r2, r0, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02032690
L_020693a8:
    mov r9, #0x0
    str r9, [r10, #0x4b8]
    add r7, r10, #0xe4
    add r6, sp, #0x18
    str r9, [sp, #0x10]
    str r9, [sp, #0x14]
    mov r5, #0x20
    mov r4, #0x4
L_020693c8:
    ldr r1, =data_020bc580
    mov r0, r11
    ldr r1, [r1, r9, lsl #0x2]
    bl func_0205d164
    movs r2, r0
    beq L_02069474
    ldr r1, =data_020bc621
    mov r0, r6
    bl func_02014974
    mov r0, r6
    bl func_02032500
    cmp r0, #0x0
    beq L_0206940c
    mov r0, r6
    bl func_02032500
    mov r8, r0
    b L_02069460
L_0206940c:
    ldr r2, [sp, #0x10]
    mov r0, r5
    mov r1, r4
    bl func_0202f0b8
    movs r8, r0
    beq L_02069460
    mov r1, r6
    bl func_0203249c
    ldr r0, =data_020bab28
    str r0, [r8, #0x0]
    bl func_0206e324
    cmp r0, #0x0
    beq L_02069460
    mov r0, r8
    bl func_02031e6c
    mov r0, r8
    bl func_02031d24
    add r1, r8, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_02069460:
    mov r1, r8
    mov r0, r7
    mov r2, r10
    bl func_020325e4
    b L_02069484
L_02069474:
    ldr r1, [sp, #0x14]
    mov r0, r7
    mov r2, r10
    bl func_020325e4
L_02069484:
    add r7, r7, #0x1c
    add r9, r9, #0x1
    cmp r9, #0x23
    blt L_020693c8
    ldr r0, [sp, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x5c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r0, r10, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x2
    beq L_02069518
    ldr r0, [sp, #0x4]
    add r2, r10, #0xe4
    mov r1, #0x1c
    mla r4, r0, r1, r2
    ldr r0, [r10, #0x4b8]
    cmp r4, r0
    beq L_02069504
    cmp r0, #0x0
    beq L_020694ec
    add r2, r0, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02032690
L_020694ec:
    ldr r2, [sp, #0x8]
    mov r0, r10
    mov r1, r4
    mov r3, #0x1
    bl func_020684c4
    b L_02069518
L_02069504:
    ldr r2, [sp, #0x8]
    mov r0, r10
    mov r1, r4
    mov r3, #0x0
    bl func_020684c4
L_02069518:
    ldr r0, [sp, #0x4]
    add r2, r10, #0xe4
    mov r1, #0x1c
    mla r2, r0, r1, r2
    ldr r0, [sp, #0x8]
    add r1, r10, #0x400
    strh r0, [r1, #0xbe]
    ldr r0, [sp, #0x4]
    str r2, [r10, #0x4b8]
    str r0, [r10, #0x4c0]
    ldr r0, [r10, #0x4b8]
    cmp r0, #0x0
    addeq sp, sp, #0x5c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    bl func_02032a00
    mov r1, r0, lsl #0xc
    ldr r0, [sp, #0xc]
    smull r2, r1, r0, r1
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    ldr r0, [r10, #0x4b8]
    mov r1, r1, asr #0xc
    bl func_02032a20
    add sp, sp, #0x5c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
