/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0202bb44 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202bb44.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_020c158c[];
extern u8 data_020c1594[];
extern void func_02010a8c(u32 a0);
extern u32 _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(u32 a0);
extern u32 func_02008790(u32 intr);
extern u32 func_02008810(u32 a0);
extern s32 func_02041bd8(void);
extern u32 func_0200511c(void);
extern s32 func_02010e44(s32 *top, s32 *bottom);
extern s32 func_02010f10(s32 a0, s32 a1);
extern void func_020050d4(void);
extern s32 func_020111a8(u32 a0, u32 a1);
extern void func_0200b768(void);
extern void func_0200b774(u32 cycle);
extern s32 func_02010af8(s32 sw, s32 led, s32 skip, s32 isSync);
extern void func_02005088(void);
extern s32 func_02010ebc(void);
// clang-format off
asm void func_02010be8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r3, =data_020c158c
    mov r10, r0
    ldr r0, [r3, #0]
    mov sb, r1
    mov r11, r2
    mov r8, #0
    bl func_02010a8c
    ldr r1, =0x04000208
    mov r0, r8
    ldrh r4, [r1, #0]
    strh r0, [r1, #0]
    bl _ZN3IRQ7DisableEv
    str r0, [sp, #0]
    ldr r0, =0x003fffff
    bl func_02008790
    str r0, [sp, #4]
    mov r0, #0x40000
    bl func_02008810
    ldr r0, [sp, #0]
    bl _ZN3IRQ7RestoreEj
    ldr r2, =0x04000208
    mov r1, #1
    ldrh r0, [r2, #0]
    ands r0, r10, #8
    strh r1, [r2, #0]
    beq Lskip1
    ldr r0, =0x027ffc40
    ldrh r0, [r0, #0]
    cmp r0, #2
    biceq r10, r10, #8
Lskip1:
    ands r0, r10, #0x10
    beq Lskip2
    bl func_02041bd8
    cmp r0, #0
    biceq r10, r10, #0x10
Lskip2:
    bl func_0200511c
    str r0, [sp, #8]
    mov r0, #0x4000000
    ldr r7, [r0, #0]
    ldr r2, =0x04001000
    add r0, sp, #0xc
    add r1, sp, #0x10
    ldr r6, [r2, #0]
    bl func_02010e44
    mov r0, #2
    mov r1, #0
    bl func_02010f10
    ldr r2, =0x027ffc3c
    ldr r0, [r2, #0]
    str r0, [sp, #0x14]
Lw1:
    ldr r1, [r2, #0]
    ldr r0, [sp, #0x14]
    cmp r0, r1
    beq Lw1
    ldr r0, [r2, #0]
    str r0, [sp, #0x14]
    bl func_020050d4
    ldr r1, =0x04001000
    ldr r0, [r1, #0]
    bic r0, r0, #0x10000
    str r0, [r1, #0]
    ldr r2, =0x027ffc3c
Lw2:
    ldr r1, [r2, #0]
    ldr r0, [sp, #0x14]
    cmp r0, r1
    beq Lw2
    ldr r0, [r2, #0]
    str r0, [sp, #0x14]
    ldr r2, =0x027ffc3c
Lw3:
    ldr r1, [r2, #0]
    ldr r0, [sp, #0x14]
    cmp r0, r1
    beq Lw3
    ldr r0, [sp, #0xc]
    ldr r1, [sp, #0x10]
    orr r0, r10, r0, lsl #5
    orr r0, r0, r1, lsl #6
    mov r0, r0, lsl #16
    mov r5, r0, lsr #16
    orr r0, sb, r11
    mov r0, r0, lsl #16
    mov sb, r0, lsr #16
Lsend:
    mov r0, r5
    mov r1, sb
    bl func_020111a8
    cmp r0, #0
    bne Lsend
    bl func_0200b768
    ldr r0, =0x00332340
    bl func_0200b774
    ands r0, r10, #8
    beq Lskip3
    ldr r0, =0x04000214
    ldr r0, [r0, #0]
    ands r0, r0, #0x100000
    movne r8, #1
Lskip3:
    cmp r8, #0
    bne Lskip4
    mov r0, #1
    mov r1, r0
    mov r2, r0
    mov r3, #0
    bl func_02010af8
    ldr r0, [sp, #8]
    cmp r0, #0
    beq Lskip5
    bl func_02005088
Lskip5:
    mov r1, #0x4000000
    ldr r0, =0x04001000
    str r7, [r1, #0]
    str r6, [r0, #0]
Lskip4:
    bl _ZN3IRQ7DisableEv
    ldr r0, [sp, #4]
    bl func_02008810
    ldr r0, [sp, #0]
    bl _ZN3IRQ7RestoreEj
    ldr r1, =0x04000208
    cmp r8, #0
    ldrh r0, [r1, #0]
    strh r4, [r1, #0]
    beq Lskip6
    bl func_02010ebc
Lskip6:
    ldr r0, =data_020c1594
    ldr r0, [r0, #0]
    bl func_02010a8c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}
// clang-format on
