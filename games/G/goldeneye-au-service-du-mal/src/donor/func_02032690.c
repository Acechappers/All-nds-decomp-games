/* compiler: 2.0/sp1p5  */
/* func_020326a8 from goldeneye-rogue-agent/src/auto/func_020326a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02031344();
extern void func_02031d94();
extern void func_0203acbc();
extern char data_020c3f18[];
// clang-format off
asm void func_02032690(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0x10]
    ands r0, r0, #0x4
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldr r1, [r4, #0x4]
    cmp r1, #0x0
    beq L_02032700
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    beq L_020326dc
    bl func_02031344
L_020326dc:
    ldr r1, [r4, #0x4]
    ldr r0, =data_020c3f18
    bl func_0203acbc
    mov r0, #0x0
    str r0, [r4, #0x4]
    add r1, r4, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
L_02032700:
    ldr r0, [r4, #0x8]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    bl func_02031d94
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
