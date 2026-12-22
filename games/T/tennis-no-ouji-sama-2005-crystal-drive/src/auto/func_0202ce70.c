/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0202ce70 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202ce70.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_0204aec0[];
extern u32 _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(u32 a0);
extern void func_020263cc(void);
extern void func_020251c0(u16 *p);
// clang-format off
asm void func_0202ce70(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r5, =data_0204aec0
    mov r7, r0
    mov r6, r1
    bl _ZN3IRQ7DisableEv
    ldr r1, [r5, #8]
    mov r4, r0
    cmp r1, r7
    bne Lother
    ldr r0, [r5, #0x14]
    cmp r0, r6
    beq Ldone
    bl func_020263cc
    b Ldone
Lother:
    ldr r0, [r5, #8]
    mvn r8, #2
    cmp r0, r8
    beq Lset
    add sb, r5, #0x10
Lwait:
    mov r0, sb
    bl func_020251c0
    ldr r0, [r5, #8]
    cmp r0, r8
    bne Lwait
Lset:
    str r7, [r5, #8]
    str r6, [r5, #0x14]
Ldone:
    add r2, r5, #0xc
    ldr r1, [r2, #0]
    mov r0, r4
    add r1, r1, #1
    str r1, [r2, #0]
    ldr r1, [r5, #0]
    mov r2, #0
    str r2, [r1, #0]
    bl _ZN3IRQ7RestoreEj
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}
// clang-format on
