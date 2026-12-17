/* compiler: 2.0/sp1p5  */
/* func_020aef78 from goldeneye-rogue-agent/src/auto/func_020aef78.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020a1208();
extern char data_020e2440[];
// clang-format off
asm void func_020af4c0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    bl func_020a1208
    ldr r0, =data_020e2440
    mov r2, #0x0
    add r1, r0, #0x7
    swpb r0, r2, [r1]
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
