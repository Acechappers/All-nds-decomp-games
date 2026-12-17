/* compiler: 2.0/sp1p5  */
/* func_0206e7a4 from goldeneye-rogue-agent/src/auto/func_0206e7a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02014974();
extern void func_02016cbc();
extern char data_020bc791[];
extern char data_020dbc6c[];
extern char data_020dbd48[];
extern char data_020dbd4a[];
// clang-format off
asm void func_0206e7d0(void) {
    stmfd sp!, {r4, lr}
    mov r2, r0
    mov r0, #0xc
    mul r3, r2, r0
    ldr r0, =data_020dbd4a
    ldrsb r0, [r0, r3]
    cmp r0, #0x0
    bne L_0206e7d4
    ldr r0, =data_020dbc6c
    ldr r1, =data_020bc791
    bl func_02014974
    b L_0206e80c
L_0206e7d4:
    ldr r1, =data_020dbd48
    ldr r0, =data_020dbc6c
    add r4, r1, r3
    ldrb r2, [r4, #0x1]
    add r1, r4, #0x2
    mov r2, r2, lsl #0x1c
    mov r2, r2, lsr #0x1c
    bl func_02016cbc
    ldrb r1, [r4, #0x1]
    ldr r0, =data_020dbc6c
    mov r2, #0x0
    mov r1, r1, lsl #0x1c
    add r1, r0, r1, lsr #0x1c
    swpb r0, r2, [r1]
L_0206e80c:
    ldr r0, =data_020dbc6c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
