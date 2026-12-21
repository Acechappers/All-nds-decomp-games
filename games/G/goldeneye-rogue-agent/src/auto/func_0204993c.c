#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _s32_div_f();
extern void func_0200affc();
extern void func_02023d58();
extern void func_02023d84();
extern void func_02024848();
extern void func_02030f14();
extern void func_02031664();
extern void func_020316a8();
extern void func_02031930();
extern void func_02031974();
extern void func_020326a8();
extern void func_020426ac();
extern void func_02043c1c();
extern void func_0204982c();
extern void func_0205fdcc();
extern void func_0205fe54();
extern void func_02069dfc();
extern void func_0206e2f8();
extern void func_0208e910();
extern void r1();
extern char data_020bacf4[];
extern char data_020bacf6[];
// clang-format off
asm void func_0204993c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x104
    ldr r4, =0x115
    mov r7, r0
    add r4, r7, r4
    mov r0, #0x1
    swpb r0, r0, [r4]
    add r0, r7, #0x104
    mov r6, r1
    mov r5, r2
    mov r4, r3
    bl func_020326a8
    add r0, r7, #0x100
    ldrh r0, [r0, #0x3e]
    ldr r1, =0xffff
    cmp r0, r1
    beq L_02049994
    bl func_02069dfc
    ldr r1, =0xffff
    add r0, r7, #0x100
    strh r1, [r0, #0x3e]
    strh r1, [r0, #0x3c]
L_02049994:
    mov r0, #0x0
    str r0, [r7, #0xfc]
    str r0, [r7, #0x15c]
    str r0, [r7, #0x160]
    str r0, [r7, #0x164]
    str r0, [r7, #0x168]
    str r0, [r7, #0x1a0]
    add r2, r7, #0xf0
    cmp r5, #0x0
    movne r0, #0x100
    ldr r1, [r2, #0x0]
    orr r0, r0, #0x1
    orr r0, r1, r0
    str r0, [r2, #0x0]
    add r2, r7, #0x10
    ldr r0, [r2, #0x0]
    mov r1, #0x0
    orr r0, r0, #0x4
    str r0, [r2, #0x0]
    str r1, [r7, #0x144]
    cmp r5, #0x0
    beq L_02049ab0
    cmp r4, #0x0
    bgt L_02049a20
    cmp r7, #0x0
    addeq sp, sp, #0x104
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r7
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x104
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02049a20:
    ldr r0, [sp, #0x118]
    str r4, [r7, #0x148]
    str r0, [r7, #0x14c]
    mov r0, r7
    str r1, [r7, #0x150]
    bl func_02031664
    mov r0, r7
    bl func_02031930
    ldr r1, [r7, #0xf4]
    mov r0, r7
    ldr r1, [r1, #0x14]
    bl func_02030f14
    mov r0, r7
    bl func_02031974
    mov r0, r7
    mov r1, #0x0
    bl func_020316a8
    ldr r0, [r7, #0x1a8]
    cmp r0, #0x0
    beq L_02049a84
    cmp r0, #0x0
    beq L_02049a84
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_02049a84:
    bl func_0206e2f8
    cmp r0, #0x0
    ldrne r1, =0x4c4b40
    movne r0, #0x8
    strne r1, [r7, #0xfc]
    strne r0, [r7, #0x144]
    ldreq r1, =0x1c9c380
    moveq r0, #0x8
    streq r1, [r7, #0xfc]
    streq r0, [r7, #0x144]
    b L_02049c0c
L_02049ab0:
    ldr r4, [r7, #0xf8]
    bl func_0206e2f8
    cmp r0, #0x0
    movne r3, #0x1
    moveq r3, #0x0
    cmp r4, #0x0
    blt L_02049af0
    cmp r4, #0x11
    bge L_02049af0
    ldr r2, =data_020bacf4
    mov r0, #0x6c
    mov r1, #0xc
    mul r1, r3, r1
    mla r0, r4, r0, r2
    ldrsh r0, [r1, r0]
    b L_02049af4
L_02049af0:
    mov r0, #0x0
L_02049af4:
    str r0, [sp, #0xc]
    cmp r4, #0x0
    blt L_02049b24
    cmp r4, #0x11
    bge L_02049b24
    ldr r2, =data_020bacf6
    mov r0, #0x6c
    mov r1, #0xc
    mul r1, r3, r1
    mla r0, r4, r0, r2
    ldrsh r0, [r1, r0]
    b L_02049b28
L_02049b24:
    mov r0, #0x0
L_02049b28:
    str r0, [sp, #0x10]
    cmp r6, #0x0
    beq L_02049b8c
    ldr r0, [r7, #0xf8]
    ldr r4, [sp, #0xc]
    cmp r0, #0x4
    moveq r4, #0x6
    beq L_02049b50
    cmp r0, #0x2
    moveq r4, #0x6
L_02049b50:
    bl func_0200affc
    mov r1, r4
    bl _s32_div_f
    mov r0, #0x0
    str r0, [r7, #0x14c]
    add r0, r4, r1
    str r0, [r7, #0x148]
    ldr r1, [sp, #0xc]
    ldr r0, [r7, #0x148]
    cmp r0, r1
    subgt r0, r0, r1
    strgt r0, [r7, #0x14c]
    ldrgt r0, [sp, #0xc]
    strgt r0, [r7, #0x148]
    b L_02049be8
L_02049b8c:
    ldr r0, [sp, #0xc]
    str r0, [r7, #0x148]
    ldr r0, [sp, #0x10]
    str r0, [r7, #0x14c]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_02049be8
    add r1, r7, #0xf0
    ldr r0, [r1, #0x0]
    add r2, r7, #0xf0
    orr r0, r0, #0x200
    str r0, [r1, #0x0]
    ldr r0, [r7, #0xf8]
    cmp r0, #0x9
    ldreq r0, =0x3938700
    streq r0, [r7, #0xfc]
    ldrne r0, =0x1c9c380
    strne r0, [r7, #0xfc]
    ldr r1, [r2, #0x0]
    mov r0, #0x9
    orr r1, r1, #0x10
    str r1, [r2, #0x0]
    str r0, [r7, #0x144]
L_02049be8:
    mov r0, #0x0
    str r0, [r7, #0x150]
    ldr r4, [r7, #0x1a8]
    cmp r4, #0x0
    beq L_02049c0c
    add r0, r7, #0x1a4
    bl func_02024848
    mov r0, r4
    bl func_0208e910
L_02049c0c:
    cmp r6, #0x0
    beq L_02049dd4
    mov r5, #0x0
    mov r0, #0x1000
    str r5, [sp, #0x1c]
    str r5, [sp, #0x7c]
    str r5, [sp, #0x14]
    str r5, [sp, #0x74]
    str r0, [sp, #0x18]
    str r0, [sp, #0x78]
    ldr r0, [r6, #0x44]
    mov r1, #0x4000
    add r4, r0, #0x0
    str r4, [sp, #0x4c]
    str r4, [sp, #0x88]
    ldr r2, [r6, #0x40]
    mov r0, r6
    add r3, r2, #0x1000
    str r3, [sp, #0x48]
    str r3, [sp, #0x84]
    ldr r2, [r6, #0x3c]
    add r2, r2, #0x0
    str r2, [sp, #0x44]
    str r2, [sp, #0x80]
    str r2, [sp, #0xd4]
    str r3, [sp, #0xd8]
    str r4, [sp, #0xdc]
    str r5, [sp, #0x28]
    str r5, [sp, #0x94]
    str r5, [sp, #0x20]
    str r5, [sp, #0x8c]
    str r1, [sp, #0x24]
    str r1, [sp, #0x90]
    ldr r1, [r6, #0x44]
    sub r3, r1, #0x0
    str r3, [sp, #0x58]
    str r3, [sp, #0xa0]
    ldr r1, [r6, #0x40]
    sub r2, r1, #0x4000
    str r2, [sp, #0x54]
    str r2, [sp, #0x9c]
    ldr r1, [r6, #0x3c]
    sub r1, r1, #0x0
    str r1, [sp, #0x50]
    str r1, [sp, #0x98]
    str r1, [sp, #0xe0]
    str r2, [sp, #0xe4]
    str r3, [sp, #0xe8]
    bl func_02023d84
    mov r4, r5
    str r4, [sp, #0x0]
    str r4, [sp, #0x4]
    mov r4, #0x1
    add r0, sp, #0xd4
    add r1, sp, #0xe0
    add r2, sp, #0xf8
    add r3, sp, #0xec
    str r4, [sp, #0x8]
    bl func_020426ac
    cmp r0, #0x0
    beq L_02049d68
    ldr r1, [sp, #0x100]
    ldr r0, [sp, #0xfc]
    add r2, r1, #0x0
    add r1, r0, #0xcd
    mov r4, r5
    mov r3, #0xcd
    ldr r0, [sp, #0xf8]
    str r4, [sp, #0x34]
    add r0, r0, #0x0
    str r4, [sp, #0xac]
    str r3, [sp, #0x30]
    str r3, [sp, #0xa8]
    str r4, [sp, #0x2c]
    str r4, [sp, #0xa4]
    str r2, [sp, #0x64]
    str r2, [sp, #0xb8]
    str r1, [sp, #0x60]
    str r1, [sp, #0xb4]
    str r0, [sp, #0x5c]
    str r0, [sp, #0xb0]
    str r0, [r7, #0x3c]
    ldr r0, [sp, #0xb4]
    str r0, [r7, #0x40]
    ldr r0, [sp, #0xb8]
    str r0, [r7, #0x44]
    b L_02049dcc
L_02049d68:
    mov r1, r5
    mov r0, #0xcd
    str r1, [sp, #0x40]
    str r1, [sp, #0xc4]
    str r1, [sp, #0x38]
    str r1, [sp, #0xbc]
    str r0, [sp, #0x3c]
    str r0, [sp, #0xc0]
    ldr r0, [r6, #0x44]
    add r0, r0, #0x0
    str r0, [sp, #0x70]
    str r0, [sp, #0xd0]
    ldr r0, [r6, #0x40]
    add r0, r0, #0xcd
    str r0, [sp, #0x6c]
    str r0, [sp, #0xcc]
    ldr r0, [r6, #0x3c]
    add r0, r0, #0x0
    str r0, [sp, #0x68]
    str r0, [sp, #0xc8]
    str r0, [r7, #0x3c]
    ldr r0, [sp, #0xcc]
    str r0, [r7, #0x40]
    ldr r0, [sp, #0xd0]
    str r0, [r7, #0x44]
L_02049dcc:
    mov r0, r6
    bl func_02023d58
L_02049dd4:
    add r0, r7, #0x3c
    bl func_0205fe54
    cmp r0, #0x0
    beq L_02049dec
    mov r1, r7
    bl func_0205fdcc
L_02049dec:
    mov r0, r7
    bl func_0204982c
    mov r0, r7
    mov r1, #0x1000
    bl func_02043c1c
    add sp, sp, #0x104
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
