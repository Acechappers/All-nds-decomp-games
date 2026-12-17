/* compiler: 2.0/sp1p5  */
/* func_020af0a8 from goldeneye-rogue-agent/src/auto/func_020af0a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020a1208();
extern void func_020a18ec();
extern char data_020e2440[];
// clang-format off
asm void func_020af5f0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =0x3e9
    bl func_020a18ec
    cmp r0, #0x0
    beq L_020af0c4
    bl func_020a1208
L_020af0c4:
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
