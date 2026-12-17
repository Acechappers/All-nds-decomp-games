/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a5500 from pokemon-dash/src/donor/func_020a5500.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_020c251c[];
extern u8 data_020c2520[];
extern u8 data_020c2524[];
extern u8 data_020c2538[];
extern u8 data_020c25a0[];
extern u32 func_0200d2b8(void);
extern s32 func_0200d49c(s32 bit, s32 i);
extern void func_0200a8c0(u32 a0, u32 a1);
extern void func_0200bc3c(u32 ch, u32 src, u32 dst, u32 flags);
extern void func_0202160c(void);
extern u32 func_02022294(u32 a0, u32 a1, u32 a2);
extern u32 func_0200a624(u32 a0, u32 a1, u32 a2);
extern u32 func_0200a578(u32 *q, u32 a1, u32 a2);
extern void func_0200d4c4(u32 tag, u32 *callback);
extern void func_02021628(void);
// clang-format off
asm void func_02021c34(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_020c251c
    mov r4, r0
    ldrh r0, [r2, #0]
    mov r5, r1
    cmp r0, #0
    addne sp, sp, #4
    movne r0, #3
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, #1
    cmp r4, #0
    strh r0, [r2, #0]
    moveq r0, #0
    streqh r0, [r2, #0]
    addeq sp, sp, #4
    moveq r0, #6
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r5, #3
    movhi r0, #0
    strhih r0, [r2, #0]
    addhi sp, sp, #4
    movhi r0, #6
    ldmhiia sp!, {r4, r5, r6, r7, lr}
    bxhi lr
    ands r0, r4, #0x1f
    movne r0, #0
    strneh r0, [r2, #0]
    addne sp, sp, #4
    movne r0, #6
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_0200d2b8
    mov r0, #0xa
    mov r1, #1
    bl func_0200d49c
    cmp r0, #0
    ldreq r0, =data_020c251c
    moveq r1, #0
    streqh r1, [r0, #0]
    addeq sp, sp, #4
    moveq r0, #4
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r4
    mov r1, #0x1700
    bl func_0200a8c0
    mov r0, r5
    mov r1, r4
    mov r2, #0
    mov r3, #0x1700
    bl func_0200bc3c
    ldr r0, =data_020c2520
    add r1, r4, #0xa00
    str r4, [r0, #0]
    str r1, [r4, #0]
    ldr r2, [r0, #0]
    ldr r1, [r2, #0]
    add r1, r1, #0x100
    str r1, [r2, #4]
    ldr r2, [r0, #0]
    ldr r1, [r2, #4]
    add r1, r1, #0xa00
    str r1, [r2, #0xc]
    ldr r1, [r0, #0]
    ldr r0, [r1, #0xc]
    add r0, r0, #0x100
    str r0, [r1, #0x10]
    bl func_0202160c
    ldr r1, =data_020c2520
    mov r4, #0
    ldr r0, [r1, #0]
    add r0, r0, #0x900
    strh r5, [r0, #0x60]
    ldr r0, [r1, #0]
    str r4, [r0, #0x13c]
    mov r5, r4
Lport:
    mov r0, r4, lsl #16
    mov r1, r5
    mov r2, r5
    mov r0, r0, lsr #16
    bl func_02022294
    add r4, r4, #1
    cmp r4, #0x10
    blt Lport
    ldr r0, =data_020c2524
    ldr r1, =data_020c2538
    mov r2, #0xa
    bl func_0200a624
    ldr r6, =data_020c25a0
    mov r7, #0
    ldr r5, =data_020c2524
    mov r4, #1
Lsend:
    mov r0, r5
    mov r1, r6
    mov r2, r4
    bl func_0200a578
    add r7, r7, #1
    cmp r7, #0xa
    add r6, r6, #0x100
    blt Lsend
    ldr r1, =func_02021628
    mov r0, #0xa
    bl func_0200d4c4
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
