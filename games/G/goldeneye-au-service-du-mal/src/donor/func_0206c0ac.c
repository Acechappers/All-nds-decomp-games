/* compiler: 2.0/sp1p5  */
/* func_0206c024 from goldeneye-rogue-agent/src/auto/func_0206c024.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0209484c();
extern void func_020af494();
extern char data_020dbc64[];
// clang-format off
asm void func_0206c0ac(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    cmp r4, #0x8
    bhs L_0206c070
    bl func_0209484c
    mov r1, #0x1
    mov ip, r1, lsl r4
    ands r0, ip, r0
    beq L_0206c070
    ldr r1, =data_020dbc64
    mov r0, ip, lsl #0x10
    ldrb r3, [r1, #0x5]
    add r2, r1, #0x5
    mov r0, r0, lsr #0x10
    orr r1, r3, ip
    swpb r1, r1, [r2]
    bl func_020af494
    ldmfd sp!, {r4, lr}
    bx lr
L_0206c070:
    mov r0, #0x0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
