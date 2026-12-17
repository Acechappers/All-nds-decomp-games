/* compiler: 2.0/sp1p5  */
/* func_0208d3b0 from goldeneye-rogue-agent/src/auto/func_0208d3b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202f0b8();
extern void func_020325e4();
extern void func_02032690();
extern void func_0208d700();
extern void r1();
extern char data_020c3034[];
// clang-format off
asm void func_0208d854(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    ldr r1, =0x129
    mov r4, r0
    add r2, r4, r1
    mov r1, #0x1
    add r0, r4, #0x118
    swpb r1, r1, [r2]
    bl func_02032690
    mov r2, r4
    add r0, r4, #0x118
    mov r1, #0x0
    bl func_020325e4
    ldr r0, =data_020c3034
    ldr r1, [r4, #0x110]
    ldr r0, [r0, #0x0]
    cmp r1, r0
    bne L_0208d43c
    mov r0, #0x14c
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    cmp r0, #0x0
    beq L_0208d47c
    mov r1, #0x1
    str r1, [sp, #0x0]
    ldr r1, [r4, #0xf8]
    ldr r3, =0x13dc9
    and r1, r1, #0x2
    str r1, [sp, #0x4]
    ldr r2, [r4, #0x110]
    add r1, r4, #0x3c
    ldr r2, [r2, #0xc]
    bl func_0208d700
    b L_0208d47c
L_0208d43c:
    mov r0, #0x14c
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    cmp r0, #0x0
    beq L_0208d47c
    ldr r1, [r4, #0x110]
    mov ip, #0x0
    cmp r1, #0x0
    ldrne r2, [r1, #0xc]
    ldr r3, =0x13dc9
    str ip, [sp, #0x0]
    moveq r2, #0x0
    add r1, r4, #0x3c
    str ip, [sp, #0x4]
    bl func_0208d700
L_0208d47c:
    cmp r4, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, r4
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
