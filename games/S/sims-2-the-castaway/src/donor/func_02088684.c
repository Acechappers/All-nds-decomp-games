/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* _fflt from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/runtime/fflt.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 *func_020856e4(void);
extern float func_02080354(float a, u32 op);
// clang-format off
asm float func_02088684(int x)
{
    ands r2, r0, #0x80000000
    rsbmi r0, r0, #0
    cmp r0, #0
    bxeq lr
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #0x9e
    ands r1, r0, #0xff
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020856e4
    mov ip, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [ip]
    tst r3, #0x1000
    bne inexact_trap
    orr r3, r3, #0x10
    str r3, [ip]
    tst r3, #0x800000
    bne round_down_or_truncate
    tst r3, #0x400000
    bne round_up
    tst r1, #0x80
    bxeq lr
    ands r3, r1, #0x7f
    andeqs r3, r0, #1
    addne r0, r0, #1
    bx lr
ffltu_round_up:
    add r0, r0, #1
    bx lr
round_down_or_truncate:
    tst r3, #0x400000
    addeq r0, r0, r2, lsr #31
    bx lr
round_up:
    cmp r2, #0
    addpl r0, r0, #1
    bx lr
ffltu_inexact_trap:
    stmfd sp!, {lr}
    ldr r1, =0x40000308
    bl func_02080354
    ldmfd sp!, {lr}
    bx lr
inexact_trap:
    stmfd sp!, {lr}
    ldr r1, =0x40000208
    bl func_02080354
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
