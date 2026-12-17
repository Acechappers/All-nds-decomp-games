/* compiler: 2.0/sp1p5  */
/* func_0206e3c4 from goldeneye-rogue-agent/src/auto/func_0206e3c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020dbd48[];
extern char data_020dbd49[];
extern char data_020dbd4a[];
// clang-format off
asm void func_0206e3f0(void) {
    stmfd sp!, {r4, lr}
    cmp r0, #0x0
    beq L_0206e438
    cmp r1, #0x8
    bhs L_0206e438
    mov r2, #0xc
    mul r4, r1, r2
    ldr r1, =data_020dbd48
    ldr r3, =data_020dbd4a
    ldrb r1, [r1, r4]
    ldr ip, =data_020dbd49
    add r2, r0, #0x1
    swpb r1, r1, [r0]
    add lr, r3, r4
    ldrb r1, [ip, r4]
    add ip, r0, #0x2
    mov r3, #0x5
    swpb r0, r1, [r2]
L_0206e40c:
    ldrb r0, [lr], #0x1
    ldrb r1, [lr], #0x1
    subs r3, r3, #0x1
    swpb r0, r0, [ip]
    add ip, ip, #0x1
    swpb r0, r1, [ip]
    add ip, ip, #0x1
    bne L_0206e40c
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
L_0206e438:
    mov r0, #0x0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
