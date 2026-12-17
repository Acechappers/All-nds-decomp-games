/* compiler: 2.0/sp1p5  */
/* func_020af014 from goldeneye-rogue-agent/src/auto/func_020af014.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c070();
extern void func_02022294();
extern void func_02093790();
extern void func_020a12cc();
extern void func_020a1b8c();
extern char data_020e2440[];
extern char func_020af800[];
extern char func_020afbb0[];
// clang-format off
asm void func_020af55c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_020e2440
    mov r1, #0x0
    mov r2, #0x540
    bl func_0200c070
    ldr r3, =data_020e2440
    mov r2, #0x0
    mov lr, #0xe
    add ip, r3, #0x6
    mov r0, #0x1
    strh r2, [r3, #0x4]
    strh r2, [r3, #0x0]
    strh lr, [r3, #0x2]
    swpb r3, r0, [ip]
    ldr r1, =func_020afbb0
    bl func_02022294
    cmp r0, #0x0
    addne sp, sp, #0x4
    movne r0, #0x0
    ldmnefd sp!, {lr}
    bxne lr
    ldr r0, =func_020af800
    bl func_020a12cc
    bl func_02093790
    bl func_020a1b8c
    ldr r0, =data_020e2440
    mov r2, #0x2
    add r1, r0, #0x7
    swpb r0, r2, [r1]
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
