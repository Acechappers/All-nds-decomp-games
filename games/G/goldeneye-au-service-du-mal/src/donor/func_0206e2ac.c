/* compiler: 2.0/sp1p5  */
/* func_0206e280 from goldeneye-rogue-agent/src/auto/func_0206e280.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024628();
extern void r1();
extern char data_020dbd48[];
// clang-format off
asm void func_0206e2ac(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r2, =data_020dbd48
    mov r1, #0xc
    mla r2, r0, r1, r2
    mov r1, #0xff
    swpb r1, r1, [r2]
    add r3, r2, #0x1
    ldrb r2, [r3, #0x0]
    ldr r1, =0x8cd18ee2
    bic r2, r2, #0x80
    add r0, r0, r1
    swpb r1, r2, [r3]
    bl func_02024628
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
