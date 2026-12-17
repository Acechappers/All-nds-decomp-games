/* compiler: 2.0/sp1p5  */
/* func_020a68f4 from goldeneye-rogue-agent/src/auto/func_020a68f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c070();
extern void func_0206e3b0();
extern void func_0206e3c0();
extern void func_0206e3d0();
extern void func_0206e3e0();
extern void func_020aa3a0();
extern char data_020df29c[];
extern char data_020e21f4[];
extern char data_020e21f8[];
extern char data_020e21fc[];
extern char data_020e2200[];
extern char data_020e2204[];
extern char data_020e2208[];
extern char data_020e220c[];
extern char data_020e2214[];
extern char data_020e2218[];
extern char data_020e2220[];
extern char data_020e2224[];
extern char data_020e222c[];
extern char data_020e2234[];
extern char data_020e223c[];
extern char data_020e224c[];
extern char data_020e225c[];
extern char data_020e2270[];
extern char data_020e2290[];
// clang-format off
asm void func_020a6e68(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r1, =data_020e21f8
    mov r0, #0x0
    swpb r0, r0, [r1]
    bl func_0206e3e0
    ldr r1, =data_020e21fc
    swpb r0, r0, [r1]
    bl func_0206e3d0
    ldr r1, =data_020e2200
    swpb r0, r0, [r1]
    bl func_0206e3b0
    ldr r1, =data_020e21f4
    swpb r0, r0, [r1]
    bl func_0206e3c0
    ldr r1, =0x3938700
    ldr r2, =data_020e2220
    mul r1, r0, r1
    str r1, [r2, #0x0]
    ldr r2, =data_020e2204
    mov r1, #0x0
    swpb r0, r1, [r2]
    ldr r2, =data_020e2214
    ldr r0, =data_020e2270
    str r1, [r2, #0x0]
    mov r2, #0x20
    bl func_0200c070
    ldr r0, =data_020e224c
    mov r1, #0x0
    mov r2, #0x10
    bl func_0200c070
    ldr r0, =data_020e2290
    mov r1, #0x0
    mov r2, #0x20
    bl func_0200c070
    ldr r1, =data_020df29c
    ldr r0, =data_020e21fc
    ldr r2, [r1, #0x0]
    ldrb r0, [r0, #0x0]
    orr r2, r2, #0x80
    str r2, [r1, #0x0]
    cmp r0, #0x2
    beq L_020a6a30
    cmp r0, #0x3
    bne L_020a6a60
    ldr r0, =data_020e2224
    mov r1, #0x0
    mov r2, #0x6
    bl func_0200c070
    ldr r0, =data_020e225c
    mov r1, #0x0
    mov r2, #0x14
    bl func_0200c070
    ldr r2, =data_020e2224
    ldr lr, =0xbebc200
    ldr r3, =data_020e225c
    ldr r0, =0x431bde83
    add r1, r2, #0x3
    umull r0, ip, lr, r0
    mov ip, ip, lsr #0x12
    and ip, ip, #0xff
    add r2, r2, #0x4
    swpb r0, ip, [r1]
    swpb r0, ip, [r2]
    str lr, [r3, #0xc]
    str lr, [r3, #0x10]
    mov ip, #0x0
    ldr r2, =data_020e223c
    mov r3, #0xff
L_020a6a08:
    add r1, r2, ip, lsl #0x1
    add ip, ip, #0x1
    cmp ip, #0x8
    swpb r0, r3, [r1]
    blt L_020a6a08
    ldr r0, =data_020df29c
    ldr r1, [r0, #0x0]
    orr r1, r1, #0x200
    str r1, [r0, #0x0]
    b L_020a6a60
L_020a6a30:
    ldr r0, =data_020e220c
    mov r1, #0x0
    mov r2, #0x2
    bl func_0200c070
    ldr r0, =data_020e222c
    mov r1, #0x0
    mov r2, #0x6
    bl func_0200c070
    ldr r0, =data_020df29c
    ldr r1, [r0, #0x0]
    orr r1, r1, #0x100
    str r1, [r0, #0x0]
L_020a6a60:
    ldr r0, =data_020e2200
    ldrb r0, [r0, #0x0]
    cmp r0, #0x1
    beq L_020a6a90
    cmp r0, #0x2
    beq L_020a6ab0
    cmp r0, #0x3
    ldreq r0, =data_020df29c
    ldreq r1, [r0, #0x0]
    orreq r1, r1, #0x20000000
    streq r1, [r0, #0x0]
    b L_020a6ad0
L_020a6a90:
    ldr r0, =data_020df29c
    ldr r1, =data_020e2208
    ldr r3, [r0, #0x0]
    mov r2, #0x0
    orr r3, r3, #0x400
    str r3, [r0, #0x0]
    swpb r0, r2, [r1]
    b L_020a6ad0
L_020a6ab0:
    ldr r2, =data_020e2234
    mov r3, #0x0
    mov r1, #0x2
L_020a6abc:
    add r3, r3, #0x1
    swpb r0, r1, [r2]
    cmp r3, #0x8
    add r2, r2, #0x1
    blt L_020a6abc
L_020a6ad0:
    bl func_020aa3a0
    ldr r0, =data_020e2218
    mov r1, #0x0
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
