/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019bb4 from goldeneye-au-service-du-mal/src/donor/func_02019bb4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_020042c4(u32 a0);
extern void func_02004c3c(u32 a0, u32 a1);
// clang-format off
asm void func_020041f4(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r5, r3
    ldrsh r4, [r0, #2]
    mov r0, r5
    bl func_020042c4
    ldrb r0, [r5, #5]
    cmp r0, #9
    addhi sp, sp, #4
    ldmhiia sp!, {r4, r5, lr}
    bxhi lr
    cmp r4, #0x20
    movgt r4, #0x20
    mov r0, r5
    mov r1, r4
    bl func_02004c3c
    ldrb r0, [r5, #4]
    cmp r0, r4
    bge Lc8c
    add r3, r5, #4
    mov r1, #0
Lc6c:
    ldrb r2, [r3, #0]
    add r0, r5, r0
    add r2, r2, #1
    strb r2, [r3, #0]
    strb r1, [r0, #5]
    ldrb r0, [r5, #4]
    cmp r0, r4
    blt Lc6c
Lc8c:
    add r2, r5, #2
    ldrsh r1, [r2, #0]
    sub r0, r0, #1
    mov r3, #0
    sub r0, r1, r0
    strh r0, [r2, #0]
    ldrb r0, [r5, #4]
    cmp r0, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, lr}
    bxle lr
Lcb8:
    add r0, r5, r3
    add r1, r0, #5
    ldrb r0, [r1, #0]
    add r3, r3, #1
    add r0, r0, #0x30
    strb r0, [r1, #0]
    ldrb r0, [r5, #4]
    cmp r3, r0
    blt Lcb8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
