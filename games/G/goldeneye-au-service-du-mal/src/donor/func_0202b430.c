/* compiler: 2.0/sp1p5  */
/* func_0202b430 from goldeneye-rogue-agent/src/auto/func_0202b430.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02003728();
extern void func_02024950();
extern void func_0202a774();
extern void func_0202ac00();
extern void func_0202adcc();
extern void func_020494d8();
extern void func_0206e324();
extern void func_02098550();
extern char data_020ba7b0[];
extern char data_020c3054[];
extern char data_020c3060[];
extern char data_020c3064[];
extern char data_020c3068[];
// clang-format off
asm void func_0202b430(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x30
    mov r4, r0
    mov r1, #0x0
    ldr r0, =0x1514
    strh r1, [r4, #0xf4]
    str r0, [r4, #0x200]
    ldr r0, [r4, #0x200]
    str r0, [r4, #0x24c]
    str r1, [r4, #0x204]
    bl func_0206e324
    cmp r0, #0x0
    movne r2, #0x6000
    ldr r1, =data_020ba7b0
    moveq r2, #0x8000
    str r2, [r1, #0x0]
    mov r3, #0x0
    str r3, [r4, #0x3c]
    ldr r2, [r4, #0x200]
    ldr r1, =0x3b6
    str r2, [r4, #0x40]
    str r3, [r4, #0x44]
    str r3, [r4, #0x234]
    mov r0, #0x7d0
    str r1, [r4, #0x238]
    rsb r1, r0, #0x0
    ldr r0, =0xfffffcf9
    str r1, [r4, #0x23c]
    str r0, [r4, #0x240]
    mov r0, #0xd0
    str r0, [r4, #0x244]
    mvn r0, #0x2c0
    str r0, [r4, #0x248]
    str r3, [r4, #0xfc]
    str r3, [r4, #0x104]
    str r3, [r4, #0x254]
    add r0, r4, #0x100
    strh r3, [r0, #0x8]
    strh r3, [r0, #0xa]
    str r3, [r4, #0x250]
    bl func_0206e324
    cmp r0, #0x0
    movne r0, #0x1f4
    ldreq r0, =0x1388
    str r0, [r4, #0x128]
    bl func_0206e324
    cmp r0, #0x0
    movne r0, #0x0
    strne r0, [r4, #0x12c]
    bne L_0202b504
    bl func_0206e324
    mov r0, #0x200
    str r0, [r4, #0x12c]
L_0202b504:
    mov r1, #0x0
    str r1, [r4, #0x134]
    str r1, [r4, #0x138]
    str r1, [r4, #0x13c]
    ldr r0, =0x2aea540
    add r2, r4, #0x1e0
    str r0, [r4, #0x1dc]
    mvn r1, #0x0
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_0202ac00
    mov r0, r4
    bl func_0202adcc
    str r0, [r4, #0x40]
    add r2, sp, #0x20
    add r0, r4, #0x234
    add r1, r4, #0x18
    bl func_02003728
    ldr r2, [r4, #0x44]
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x24]
    add r1, r2, r1
    str r1, [sp, #0x10]
    str r1, [sp, #0x1c]
    ldr r2, [r4, #0x40]
    ldr r1, [sp, #0x20]
    add r0, r2, r0
    str r0, [sp, #0xc]
    str r0, [sp, #0x18]
    ldr r2, [r4, #0x3c]
    mov r0, r4
    add r1, r2, r1
    str r1, [sp, #0x8]
    str r1, [sp, #0x14]
    str r1, [r4, #0xe8]
    ldr r1, [sp, #0x18]
    str r1, [r4, #0xec]
    ldr r1, [sp, #0x1c]
    str r1, [r4, #0xf0]
    bl func_0202a774
    mov r0, #0x0
    str r0, [r4, #0x268]
    str r0, [r4, #0x1e8]
    ldr r0, [r4, #0x1f0]
    bl func_02098550
    mov r2, #0x0
    mov r1, r2
L_0202b5c0:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x190]
    cmp r2, #0x11
    blt L_0202b5c0
    ldr r0, [r4, #0x1d4]
    cmp r0, #0x0
    blt L_0202b600
    cmp r0, #0x11
    bge L_0202b600
    add r2, sp, #0x4
    bl func_020494d8
    ldr r0, [r4, #0x1d4]
    ldr r1, [sp, #0x4]
    add r0, r4, r0, lsl #0x2
    str r1, [r0, #0x190]
L_0202b600:
    ldr r3, [r4, #0x1d4]
    cmp r3, #0x11
    ldrlt r0, =data_020c3054
    ldrlt r1, =data_020c3068
    mvnlt r2, #0x0
    strlt r2, [r1, #0x0]
    strlt r3, [r0, #0x0]
    ldr r0, [r4, #0x1d8]
    cmp r0, #0x0
    blt L_0202b64c
    cmp r0, #0x11
    bge L_0202b64c
    add r1, sp, #0x0
    mov r2, #0x0
    bl func_020494d8
    ldr r0, [r4, #0x1d8]
    ldr r1, [sp, #0x0]
    add r0, r4, r0, lsl #0x2
    str r1, [r0, #0x190]
L_0202b64c:
    ldr r3, [r4, #0x1d8]
    cmp r3, #0x11
    ldrlt r0, =data_020c3060
    ldrlt r1, =data_020c3064
    mvnlt r2, #0x0
    strlt r3, [r0, #0x0]
    mov r0, r4
    strlt r2, [r1, #0x0]
    bl func_02024950
    add sp, sp, #0x30
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
