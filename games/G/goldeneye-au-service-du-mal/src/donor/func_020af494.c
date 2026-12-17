/* compiler: 2.0/sp1p5  */
/* func_020aef4c from goldeneye-rogue-agent/src/auto/func_020aef4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020a17c4();
extern char func_020af800[];
// clang-format off
asm void func_020af494(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    add r1, sp, #0x0
    mov r2, #0x1
    swpb ip, r2, [r1]
    ldr r3, =func_020af800
    bl func_020a17c4
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
