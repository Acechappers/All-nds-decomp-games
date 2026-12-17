/* compiler: 2.0/sp1p5  */
/* func_020ab09c from goldeneye-rogue-agent/src/auto/func_020ab09c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02003728();
extern void func_02014974();
extern void func_0202410c();
extern void func_0202f0b8();
extern void func_02031690();
extern void func_0203195c();
extern void func_020319ac();
extern void func_02031d24();
extern void func_02031e6c();
extern void func_02032438();
extern void func_0203249c();
extern void func_02032500();
extern void func_020325e4();
extern void func_02032708();
extern void func_02032c04();
extern void func_0206e324();
extern char data_020baaec[];
extern char data_020bab28[];
extern char data_020bf0e8[];
extern char data_020bf108[];
extern char data_020bf11d[];
// clang-format off
asm void func_020ab5e4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4c
    mov r5, r0
    mov r4, r1
    bl func_0202410c
    ldr r0, =data_020baaec
    mov r2, #0x0
    str r0, [r5, #0x0]
    str r2, [r5, #0xa4]
    mov r1, #0x1000
    str r1, [r5, #0xd8]
    str r1, [r5, #0xdc]
    str r1, [r5, #0xe0]
    ldr r0, =0x1002
    ldr r1, =data_020bf0e8
    str r0, [r5, #0x10]
    strh r2, [r5, #0xa8]
    strh r2, [r5, #0xae]
    ldrsh r2, [r5, #0xae]
    add r0, r5, #0xe4
    strh r2, [r5, #0xac]
    str r1, [r5, #0x0]
    bl func_02032c04
    ldr r1, =data_020bf108
    add r0, sp, #0x0
    str r4, [r5, #0x100]
    bl func_02014974
    add r0, sp, #0x0
    bl func_02032500
    cmp r0, #0x0
    beq L_020ab128
    add r0, sp, #0x0
    bl func_02032500
    mov r4, r0
    b L_020ab17c
L_020ab128:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r4, r0
    beq L_020ab17c
    add r1, sp, #0x0
    bl func_0203249c
    ldr r0, =data_020bab28
    str r0, [r4, #0x0]
    bl func_0206e324
    cmp r0, #0x0
    beq L_020ab17c
    mov r0, r4
    bl func_02031e6c
    mov r0, r4
    bl func_02031d24
    add r1, r4, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_020ab17c:
    mov r0, r5
    mov r1, r4
    bl func_020319ac
    ldr r1, =data_020bf11d
    add r0, sp, #0x0
    bl func_02014974
    add r0, sp, #0x0
    bl func_02032500
    cmp r0, #0x0
    beq L_020ab1b4
    add r0, sp, #0x0
    bl func_02032500
    mov r1, r0
    b L_020ab1d8
L_020ab1b4:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r1, r0
    beq L_020ab1d8
    add r1, sp, #0x0
    bl func_02032438
    mov r1, r0
L_020ab1d8:
    mov r2, r5
    add r0, r5, #0xe4
    bl func_020325e4
    mov r0, r5
    bl func_0203195c
    mov r0, r5
    mov r1, #0x0
    bl func_02031690
    mov r1, #0x0
    add r0, r5, #0xe4
    str r1, [r5, #0xfc]
    bl func_02032708
    add r3, r5, #0xf4
    ldrb r0, [r3, #0x0]
    mov r2, #0x4
    add r1, r5, #0xf5
    orr r0, r0, #0x1
    swpb r0, r0, [r3]
    add r3, r5, #0x10
    swpb r0, r2, [r1]
    add r2, sp, #0x40
    ldr r0, [r3, #0x0]
    orr r0, r0, #0x9
    str r0, [r3, #0x0]
    ldr r4, [r5, #0x100]
    ldr r1, [r4, #0x3c]
    add r0, r4, #0x510
    str r1, [r5, #0x3c]
    ldr r3, [r4, #0x40]
    add r1, r4, #0x18
    str r3, [r5, #0x40]
    ldr r3, [r4, #0x44]
    str r3, [r5, #0x44]
    bl func_02003728
    add r2, r5, #0x3c
    ldr r1, [r2, #0x0]
    ldr r0, [sp, #0x40]
    ldr ip, [sp, #0x44]
    ldr r4, [sp, #0x48]
    add r0, r1, r0
    str r0, [r2, #0x0]
    add r3, r5, #0x40
    ldr r0, [r3, #0x0]
    add r2, r5, #0x44
    add r0, r0, ip
    str r0, [r3, #0x0]
    ldr r1, [r2, #0x0]
    mov r0, r5
    add r1, r1, r4
    str r1, [r2, #0x0]
    ldr r1, [r3, #0x0]
    sub r1, r1, #0x1800
    str r1, [r3, #0x0]
    add sp, sp, #0x4c
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
