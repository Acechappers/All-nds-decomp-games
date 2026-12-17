/* compiler: 2.0/sp1p5  */
/* func_02050f64 from goldeneye-rogue-agent/src/auto/func_02050f64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02023fb4();
extern void func_02050090();
extern char data_020be560[];
// clang-format off
asm void func_02050f4c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_02023fb4
    ldr r0, =data_020be560
    mov r2, #0x0
    str r0, [r4, #0x0]
    str r2, [r4, #0x4c]
    mov r0, #0x5
    str r0, [r4, #0x10]
    add r1, r4, #0x56
    swpb r0, r0, [r1]
    add r1, r4, #0x57
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0x54
    str r2, [r4, #0x50]
    swpb r0, r2, [r1]
    ldr r1, =0x86dd1bcb
    mov r0, r4
    str r1, [r4, #0x70]
    bl func_02050090
    mov r0, r4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
