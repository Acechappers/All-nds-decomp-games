#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02007e40();
extern void func_0200eb40();
extern void func_0200ee30();
extern void func_020116e4();
extern void func_0201185c();
extern void func_02026494();
extern void func_02035580();
extern void func_02035724();
extern void func_020357d0();
extern void func_02035884();
extern void func_020358e0();
extern void func_02038988();
extern void func_0203cf68();
extern void func_0203cfac();
extern void func_02050170();
extern void func_02050224();
extern void func_020502e0();
extern void func_020502fc();
extern void func_020830f0();
extern void func_02083204();
extern void func_02098ab0();
extern void func_02098b48();
extern void func_02098b6c();
extern void func_02098b90();
extern char data_020bb314[];
extern char data_020bb318[];
extern char data_020bb31c[];
extern char data_020bb320[];
extern char data_0216c5f4[];
extern char data_021ab924[];
extern char func_020713ec[];
// clang-format off
asm void func_02071490(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x8
    ldr r0, =data_021ab924
    mov r10, r1
    ldr r0, [r0, #0x0]
    ldr r1, =0x1770
    add r0, r0, #0x384
    add r0, r0, #0x400
    bl func_02038988
    mov r4, r0
    ldrb r3, [r4, #0x97]
    ldr r2, [r4, #0x28]
    mov r1, #0x0
    sub r2, r2, r3
    sub r2, r2, #0x28
    sub r2, r2, #0x3
    sub r3, r2, #0xf
    mov r2, #0x1
    sub r8, r3, #0x2
    mov r9, #0x28
    mov r5, #0x3
    mov r6, #0xf
    mov r7, #0x2
    bl func_020358e0
    mov r0, #0x10
    strb r0, [r4, #0x94]
    strb r0, [r4, #0x97]
    strb r0, [r4, #0x98]
    ldr r1, [r4, #0x90]
    mov r0, r4
    strb r5, [r1, #0x0]
    ldr r1, [r4, #0x90]
    strb r8, [r1, #0x1]
    ldr r1, [r4, #0x90]
    strb r6, [r1, #0x2]
    ldr r1, [r4, #0x90]
    strb r9, [r1, #0x3]
    ldr r1, [r4, #0x90]
    strb r7, [r1, #0x4]
    bl func_020357d0
    mvn r0, #0x0
    cmp r10, r0
    beq L_020718e8
    ldr r1, =0x400
    ldr r5, =0x0
    mov r0, r1
    clz r0, r0
    rsb r0, r0, #0x1f
    cmp r0, #0x0
    bgt L_02071560
    mov r0, #0x4
    b L_02071574
L_02071560:
    clz r1, r1
    rsb r0, r1, #0x1f
    add r0, r0, #0x1
    mov r0, r0, lsl #0x2
    mov r0, r0, lsl #0x1
L_02071574:
    mvn r1, #0x0
    bl func_0203cf68
    str r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_02071598
    mov r0, #0x800
    mvn r1, #0x0
    bl func_0203cf68
    mov r5, r0
L_02071598:
    cmp r5, #0x0
    beq L_020716f4
    mov r0, r5
    mov r1, #0x0
    mov r2, #0x800
    bl func_02007e40
    ldr r0, =data_0216c5f4
    mov r1, #0x0
    mov r2, #0x1
    bl func_02050170
    cmp r0, #0x0
    beq L_020716f4
    ldr r0, =data_0216c5f4
    bl func_020502e0
    mov r6, r0
    mov r7, #0x0
    ldr r11, =data_0216c5f4
    b L_020716c8
L_020715e0:
    ldrsh r8, [r6, #0x2]
    cmp r10, #0x3
    mov r9, #0x0
    addls pc, pc, r10, lsl #0x2
    b L_02071698
L_020715f4:
    b L_02071604
    b L_02071614
    b L_02071624
    b L_02071634
L_02071604:
    mov r0, r8
    bl func_02098b6c
    mov r9, r0
    b L_02071698
L_02071614:
    mov r0, r8
    bl func_02098b48
    mov r9, r0
    b L_02071698
L_02071624:
    mov r0, r8
    bl func_02098b90
    mov r9, r0
    b L_02071698
L_02071634:
    mov r9, #0x1
    mov r0, r8
    bl func_02098b6c
    cmp r0, #0x0
    moveq r0, r9
    movne r0, #0x0
    and r9, r9, r0
    mov r0, r8
    bl func_02098b48
    cmp r0, #0x0
    moveq r0, #0x1
    movne r0, #0x0
    and r9, r9, r0
    mov r0, r8
    bl func_02098b90
    cmp r0, #0x0
    moveq r0, #0x1
    movne r0, #0x0
    and r9, r9, r0
    mov r0, r8
    bl func_02098ab0
    cmp r0, #0x0
    moveq r0, #0x1
    movne r0, #0x0
    and r9, r9, r0
L_02071698:
    cmp r9, #0x0
    beq L_020716b4
    ldr r1, [r6, #0xc]
    mov r0, r7, lsl #0x1
    ldrh r1, [r1, #0x3c]
    add r7, r7, #0x1
    strh r1, [r5, r0]
L_020716b4:
    mov r0, r11
    bl func_02050224
    mov r0, r11
    bl func_020502e0
    mov r6, r0
L_020716c8:
    cmp r6, #0x0
    bne L_020715e0
    cmp r7, #0x1
    ble L_020716f4
    ldr r6, [sp, #0x4]
    ldr r3, =func_020713ec
    mov r0, r5
    mov r1, r7
    mov r2, #0x2
    str r6, [sp, #0x0]
    bl func_0200eb40
L_020716f4:
    cmp r5, #0x0
    beq L_020718c8
    ldr r10, =0x1022
    mov r7, #0x0
    sub r9, r10, #0x1
    add r11, r10, #0x2
    b L_020718bc
L_02071710:
    cmp r7, #0x400
    bge L_020718b8
    mov r0, r7, lsl #0x1
    ldrh r1, [r5, r0]
    cmp r1, #0x0
    beq L_020718b8
    ldr r0, =data_0216c5f4
    bl func_020502fc
    mov r6, r0
    bl func_020830f0
    mov r8, r0
    mov r0, r6
    bl func_02083204
    sub r8, r8, r0
    ldrsh r0, [r6, #0x2]
    bl func_02026494
    mov r6, r0
    mov r0, r4
    bl func_02035724
    mov r0, r4
    and r1, r7, #0xff
    mov r2, #0x0
    bl func_02035884
    mov r1, #0x0
    str r1, [r0, #0x0]
    mov r1, r7, lsl #0x1
    ldrh r2, [r5, r1]
    ldr r1, =data_020bb314
    str r2, [r0, #0x4]
    str r10, [r0, #0x2c]
    mov r2, #0x2
    str r2, [r0, #0x28]
    mov r2, #0x1
    str r2, [r0, #0x38]
    add r0, r0, #0x8
    bl func_0200ee30
    mov r0, r4
    and r1, r7, #0xff
    mov r2, #0x1
    bl func_02035884
    mov r2, #0x0
    str r2, [r0, #0x0]
    mov r2, r7, lsl #0x1
    ldrh r3, [r5, r2]
    mov r1, r6
    mov r2, #0x1e
    str r3, [r0, #0x4]
    str r9, [r0, #0x2c]
    mov r3, #0x2
    str r3, [r0, #0x28]
    mov r3, #0x0
    str r3, [r0, #0x38]
    add r0, r0, #0x8
    bl func_0201185c
    mov r0, r4
    and r1, r7, #0xff
    mov r2, #0x2
    bl func_02035884
    mov r1, #0x0
    str r1, [r0, #0x0]
    mov r1, r7, lsl #0x1
    ldrh r1, [r5, r1]
    str r1, [r0, #0x4]
    str r10, [r0, #0x2c]
    mov r1, #0x2
    str r1, [r0, #0x28]
    mov r1, #0x0
    str r1, [r0, #0x38]
    ldr r1, =data_020bb318
    add r0, r0, #0x8
    bl func_0200ee30
    mov r0, r4
    and r1, r7, #0xff
    mov r2, #0x3
    bl func_02035884
    mov r1, #0x0
    str r1, [r0, #0x0]
    mov r1, r7, lsl #0x1
    ldrh r3, [r5, r1]
    ldr r1, =data_020bb31c
    mov r2, r8
    str r3, [r0, #0x4]
    str r11, [r0, #0x2c]
    mov r3, #0x2
    str r3, [r0, #0x28]
    mov r3, #0x0
    str r3, [r0, #0x38]
    add r0, r0, #0x8
    bl func_020116e4
    mov r0, r4
    and r1, r7, #0xff
    mov r2, #0x4
    bl func_02035884
    mov r1, #0x0
    str r1, [r0, #0x0]
    mov r1, r7, lsl #0x1
    ldrh r2, [r5, r1]
    ldr r1, =data_020bb320
    str r2, [r0, #0x4]
    str r10, [r0, #0x2c]
    mov r2, #0x2
    str r2, [r0, #0x28]
    mov r2, #0x0
    str r2, [r0, #0x38]
    add r0, r0, #0x8
    bl func_0200ee30
L_020718b8:
    add r7, r7, #0x1
L_020718bc:
    ldrb r0, [r4, #0x96]
    cmp r7, r0
    blt L_02071710
L_020718c8:
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_020718d8
    bl func_0203cfac
L_020718d8:
    cmp r5, #0x0
    beq L_020718e8
    mov r0, r5
    bl func_0203cfac
L_020718e8:
    mov r0, r4
    bl func_02035580
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
