/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0202d3f0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202d3f0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
extern void func_0200a8c0(u32 a0, u32 a1);
extern BOOL func_02012d60(void *p, s32 command, s32 retry_count);
extern void func_0200c104(const void *srcp, void *dstp, u32 size);
extern void func_020125fc(u8 *p);
// clang-format off
asm void func_020124fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r10, r0
    add r8, r10, #0xe0
    mov r7, #0x100
    mov r11, #6
    mov r0, #1
    str r0, [sp, #0]
    add r6, r10, #0x18
    add r5, r10, #0x1c
    add r4, r10, #0x20
Lloop:
    ldr sb, [r10, #0x20]
    mov r0, r8
    cmp sb, #0x100
    mov r1, r7
    movhi sb, r7
    bl func_0200a8c0
    ldr r2, [r10, #0x18]
    ldr r1, [r10, #0]
    mov r0, r10
    str r2, [r1, #0xc]
    ldr r2, [r10, #0]
    mov r1, r11
    str r8, [r2, #0x10]
    ldr r3, [r10, #0]
    ldr r2, [sp, #0]
    str sb, [r3, #0x14]
    bl func_02012d60
    cmp r0, #0
    beq Ldone
    ldr r1, [r10, #0x1c]
    mov r0, r8
    mov r2, sb
    bl func_0200c104
    ldr r0, [r6, #0]
    add r0, r0, sb
    str r0, [r6, #0]
    ldr r0, [r5, #0]
    add r0, r0, sb
    str r0, [r5, #0]
    ldr r0, [r4, #0]
    sub r0, r0, sb
    str r0, [r4, #0]
    ldr r0, [r10, #0x20]
    cmp r0, #0
    bne Lloop
Ldone:
    mov r0, r10
    bl func_020125fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}
// clang-format on
