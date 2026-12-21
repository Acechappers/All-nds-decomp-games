#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202f0d0();
extern void func_02030f14();
extern void func_020311d0();
extern void func_02031664();
extern void func_020316a8();
extern void func_02031930();
extern void func_02031974();
extern void func_020326a8();
extern void func_02047db4();
extern void func_02047f88();
extern void func_020486b8();
extern void func_0205d09c();
extern void func_0205d0dc();
extern void func_0205da34();
extern void func_0208d25c();
extern void r2();
extern char data_020c2b54[];
extern char data_020dedc0[];
// clang-format off
asm void func_02047a88(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r7, r1
    mov r5, r0
    mov r4, r2
    mov r6, r3
    cmp r7, #0x8
    addls pc, pc, r7, lsl #0x2
    b L_02047d70
L_02047aac:
    b L_02047d70
    b L_02047ad0
    b L_02047adc
    b L_02047d70
    b L_02047bb0
    b L_02047d70
    b L_02047d70
    b L_02047ba0
    b L_02047d24
L_02047ad0:
    mov r1, r6
    bl func_020486b8
    b L_02047d70
L_02047adc:
    ldr r4, [sp, #0x20]
    str r4, [sp, #0x0]
    bl func_020311d0
    cmp r6, #0x0
    beq L_02047b08
    ldrsh r0, [r5, #0xae]
    cmp r0, #0x1
    bne L_02047b08
    mov r0, r5
    bl func_02047db4
    b L_02047b54
L_02047b08:
    ldrsh r0, [r5, #0xae]
    cmp r0, #0x0
    bne L_02047b54
    mov r4, #0x0
    mov r6, #0x1
L_02047b1c:
    add r2, r5, r4, lsl #0x2
    ldr r1, [r2, #0xe4]
    cmp r1, #0x0
    beq L_02047b48
    ldrb r0, [r1, #0x10]
    ands r0, r0, #0x4
    beq L_02047b48
    add r1, r1, #0x11
    swpb r0, r6, [r1]
    ldr r0, [r2, #0xe4]
    bl func_020326a8
L_02047b48:
    add r4, r4, #0x1
    cmp r4, #0x4
    blt L_02047b1c
L_02047b54:
    ldrsh r0, [r5, #0xae]
    cmp r0, #0x0
    beq L_02047b80
    ldr r1, [r5, #0x104]
    ldr r0, =0xa0000b
    ands r0, r1, r0
    addne r1, r5, #0x10
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x4
    strne r0, [r1, #0x0]
    bne L_02047b90
L_02047b80:
    add r1, r5, #0x10
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x4
    str r0, [r1, #0x0]
L_02047b90:
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02047ba0:
    ldr r2, [sp, #0x20]
    mov r1, r6
    bl func_02047f88
    b L_02047d70
L_02047bb0:
    ldr r1, [r5, #0x104]
    ands r0, r1, #0x1
    beq L_02047d14
    ldr r0, =data_020dedc0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02047d14
    ands r0, r1, #0x400000
    beq L_02047bec
    ldr r0, [r4, #0x14]
    ands r0, r0, #0x1
    addeq sp, sp, #0xc
    moveq r0, #0x1
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L_02047bec:
    add r1, r4, #0x14
    ldr r0, [r1, #0x0]
    add r3, r5, #0x10c
    orr r0, r0, #0x400
    str r0, [r1, #0x0]
    ldrsh r2, [r3, #0x0]
    ldr r1, [r4, #0x0]
    add r0, r5, #0x100
    sub r1, r2, r1
    strh r1, [r3, #0x0]
    ldrsh r0, [r0, #0xc]
    cmp r0, #0x0
    bge L_02047d14
    add r3, r5, #0x104
    ldr r0, [r3, #0x0]
    ldr r1, =0xb9fc42f5
    bic r2, r0, #0x1
    add r0, r5, #0xf8
    str r2, [r3, #0x0]
    bl func_0205d09c
    movs r6, r0
    beq L_02047c84
    mvn r0, #0x0
    cmp r6, r0
    beq L_02047c84
    mov r0, #0x14c
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_02047c84
    mov r1, #0x0
    str r1, [sp, #0x0]
    str r1, [sp, #0x4]
    ldr r2, [r4, #0x1c]
    mov r3, r6
    add r1, r5, #0x3c
    bl func_0208d25c
L_02047c84:
    ldr r1, =0x8245304d
    add r0, r5, #0xf8
    bl func_0205d0dc
    movs r6, r0
    beq L_02047d00
    ldrsh r7, [r5, #0xae]
    mov r4, #0x0
    cmp r7, #0x0
    ble L_02047cc4
L_02047ca8:
    mov r0, r5
    bl func_02031664
    mov r0, r5
    bl func_02031930
    add r4, r4, #0x1
    cmp r4, r7
    blt L_02047ca8
L_02047cc4:
    mov r0, r5
    mov r1, r6
    bl func_02030f14
    cmp r7, #0x0
    mov r6, #0x0
    ble L_02047d00
    mov r4, r6
L_02047ce0:
    mov r0, r5
    bl func_02031974
    mov r0, r5
    mov r1, r4
    bl func_020316a8
    add r6, r6, #0x1
    cmp r6, r7
    blt L_02047ce0
L_02047d00:
    mov r0, r5
    ldr r2, [r0, #0x0]
    ldr r1, =0xdc04e3d5
    ldr r2, [r2, #0xc]
    blx r2
L_02047d14:
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02047d24:
    ldr r0, [r5, #0x104]
    ands r0, r0, #0x2
    beq L_02047d60
    ldr r0, =data_020c2b54
    ldr r2, [r5, #0xc]
    ldr r1, [r0, #0x0]
    str r2, [r1, #0x230]
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0xc]
    bl func_0205da34
    mov r0, r5
    ldr r2, [r0, #0x0]
    ldr r1, =0x9f6558d5
    ldr r2, [r2, #0xc]
    blx r2
L_02047d60:
    add sp, sp, #0xc
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_02047d70:
    ldr ip, [sp, #0x20]
    mov r0, r5
    mov r1, r7
    mov r2, r4
    mov r3, r6
    str ip, [sp, #0x0]
    bl func_020311d0
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
