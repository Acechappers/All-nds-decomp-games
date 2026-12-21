#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202de4c();
extern void func_0202e090();
extern void func_0202e138();
extern void func_0202e19c();
extern void func_0202e2b4();
extern void func_0202e334();
extern void func_0202e8a0();
extern void func_0202ead0();
extern void func_02052ea0();
extern void func_02064234();
extern void func_02064414();
extern void func_0206de98();
extern void func_0206ded0();
extern void func_0206e268();
extern void func_0206e274();
extern void func_0206e374();
extern void func_0206e7a4();
extern void func_0206e828();
extern void func_0206e854();
extern void func_0206f248();
extern void func_0206f438();
extern void func_0206f978();
extern void func_02093234();
extern void func_0209329c();
extern char data_020b59bc[];
extern char data_020be9a0[];
extern char data_020beac7[];
extern char data_020beadf[];
extern char data_020beb03[];
extern char data_020beb0f[];
extern char data_020beb1b[];
extern char data_020beb35[];
extern char data_020beb45[];
extern char data_020beb4c[];
extern char data_020c2bec[];
extern char data_020e1d1c[];
extern char data_020e1d24[];
// clang-format off
asm void func_020a88dc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_0202e19c
    bl func_0202e8a0
    bl func_0202e090
    bl func_0206e274
    mov r1, #0x1
    bl func_0206f438
    bl func_0202de4c
    bl func_0206e374
    cmp r0, #0x0
    bne L_020a8fb0
    mov r0, #0x1
    str r0, [sp, #0x20]
    mov r0, #0x3
    str r0, [sp, #0x10]
    mov r0, #0x1e
    str r0, [sp, #0x14]
    mov r0, #0x7
    str r0, [sp, #0x1c]
    mov r0, #0x2
    str r0, [sp, #0x18]
    mov r0, #0x15
    str r0, [sp, #0x24]
    mov r0, #0x9
    str r0, [sp, #0x2c]
    mov r0, #0xa
    ldr r4, =data_020b59bc
    mov r6, #0x0
    mov r5, #0x4
    mov r10, #0x6
    str r0, [sp, #0x28]
L_020a8964:
    bl func_0206e268
    str r0, [sp, #0x8]
    mov r11, r6
    bl func_0202de4c
    bl func_0202e090
    bl func_02064234
    bl func_0209329c
    cmp r0, #0x0
    beq L_020a89a4
    bl func_0206e268
    cmp r0, #0x1
    bne L_020a89cc
    ldr r0, =data_020e1d24
    swpb r1, r5, [r0]
    bl func_0206ded0
    b L_020a89cc
L_020a89a4:
    bl func_02093234
    cmp r0, #0x0
    beq L_020a89cc
    bl func_0206e268
    ands r0, r0, #0x1
    bne L_020a89cc
    ldr r1, [sp, #0x10]
    ldr r0, =data_020e1d24
    swpb r1, r1, [r0]
    bl func_0206ded0
L_020a89cc:
    bl func_0206de98
    mov r2, r0
    ldr r0, [sp, #0x14]
    mov r1, r6
    bl func_0202e138
    ldr r0, =data_020e1d24
    ldrb r0, [r0, #0x0]
    cmp r0, #0x3
    bne L_020a8a94
    ldr r0, =data_020beac7
    cmp r0, #0x0
    moveq r1, r6
    beq L_020a8a74
    ldr r2, =data_020be9a0
    mov r0, r6
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x27]
    mov r1, r6
    cmp r2, #0x0
    beq L_020a8a5c
    ldr r3, =data_020beac7
L_020a8a20:
    mov r2, #0x1f
    mul r2, r0, r2
    mov r0, r2
    ldrsb r2, [r3, #0x0]
    cmp r2, #0x0
    blt L_020a8a44
    cmp r2, #0x80
    bge L_020a8a44
    ldrb r2, [r4, r2]
L_020a8a44:
    and r2, r2, #0xff
    add r0, r0, r2
    add r1, r1, #0x1
    ldrsb r2, [r3, #0x1]!
    cmp r2, #0x0
    bne L_020a8a20
L_020a8a5c:
    ldr r1, =0x80000001
    umull r2, r1, r0, r1
    ldr r2, =0xffffffff
    mov r1, r1, lsr #0x1f
    umull r1, r3, r2, r1
    sub r1, r0, r1
L_020a8a74:
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    mov r2, r0
    ldr r0, [sp, #0x18]
    mov r1, r5
    bl func_0202e2b4
    b L_020a8e74
L_020a8a94:
    cmp r0, #0x4
    bne L_020a8b40
    ldr r0, =data_020beadf
    cmp r0, #0x0
    moveq r1, r6
    beq L_020a8b20
    ldr r2, =data_020be9a0
    mov r0, r6
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x3f]
    mov r1, r6
    cmp r2, #0x0
    beq L_020a8b08
    ldr r3, =data_020beadf
L_020a8acc:
    mov r2, #0x1f
    mul r2, r0, r2
    mov r0, r2
    ldrsb r2, [r3, #0x0]
    cmp r2, #0x0
    blt L_020a8af0
    cmp r2, #0x80
    bge L_020a8af0
    ldrb r2, [r4, r2]
L_020a8af0:
    and r2, r2, #0xff
    add r0, r0, r2
    add r1, r1, #0x1
    ldrsb r2, [r3, #0x1]!
    cmp r2, #0x0
    bne L_020a8acc
L_020a8b08:
    ldr r1, =0x80000001
    umull r2, r1, r0, r1
    ldr r2, =0xffffffff
    mov r1, r1, lsr #0x1f
    umull r1, r3, r2, r1
    sub r1, r0, r1
L_020a8b20:
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    mov r2, r0
    ldr r0, [sp, #0x18]
    mov r1, r5
    bl func_0202e2b4
    b L_020a8e74
L_020a8b40:
    ldr r0, =data_020e1d1c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x1
    beq L_020a8c00
    ldr r0, [sp, #0x8]
    ands r0, r0, #0xaa
    bne L_020a8c00
    ldr r0, =data_020beb0f
    cmp r0, #0x0
    moveq r1, r6
    beq L_020a8be0
    ldr r2, =data_020be9a0
    mov r0, r6
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x6f]
    mov r1, r6
    cmp r2, #0x0
    beq L_020a8bc8
    ldr r3, =data_020beb0f
L_020a8b8c:
    mov r2, #0x1f
    mul r2, r0, r2
    mov r0, r2
    ldrsb r2, [r3, #0x0]
    cmp r2, #0x0
    blt L_020a8bb0
    cmp r2, #0x80
    bge L_020a8bb0
    ldrb r2, [r4, r2]
L_020a8bb0:
    and r2, r2, #0xff
    add r0, r0, r2
    add r1, r1, #0x1
    ldrsb r2, [r3, #0x1]!
    cmp r2, #0x0
    bne L_020a8b8c
L_020a8bc8:
    ldr r1, =0x80000001
    umull r2, r1, r0, r1
    ldr r2, =0xffffffff
    mov r1, r1, lsr #0x1f
    umull r1, r3, r2, r1
    sub r1, r0, r1
L_020a8be0:
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    mov r2, r0
    ldr r0, [sp, #0x18]
    mov r1, r5
    bl func_0202e2b4
    b L_020a8e74
L_020a8c00:
    ldr r0, =data_020beb1b
    cmp r0, #0x0
    moveq r1, r6
    beq L_020a8c84
    ldr r2, =data_020be9a0
    mov r0, r6
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x7b]
    mov r1, r6
    cmp r2, #0x0
    beq L_020a8c6c
    ldr r3, =data_020beb1b
L_020a8c30:
    mov r2, #0x1f
    mul r2, r0, r2
    mov r0, r2
    ldrsb r2, [r3, #0x0]
    cmp r2, #0x0
    blt L_020a8c54
    cmp r2, #0x80
    bge L_020a8c54
    ldrb r2, [r4, r2]
L_020a8c54:
    and r2, r2, #0xff
    add r0, r0, r2
    add r1, r1, #0x1
    ldrsb r2, [r3, #0x1]!
    cmp r2, #0x0
    bne L_020a8c30
L_020a8c6c:
    ldr r1, =0x80000001
    umull r2, r1, r0, r1
    ldr r2, =0xffffffff
    mov r1, r1, lsr #0x1f
    umull r1, r3, r2, r1
    sub r1, r0, r1
L_020a8c84:
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    mov r2, r0
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    bl func_0202e2b4
    mov r8, r5
    mov r7, r6
L_020a8ca8:
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x8]
    mov r0, r0, lsl r7
    str r0, [sp, #0xc]
    ands r0, r1, r0
    beq L_020a8e60
    mov r0, r7
    bl func_0206e828
    cmp r0, #0x0
    beq L_020a8da0
    ldr r0, =data_020beb35
    cmp r0, #0x0
    moveq r9, r6
    beq L_020a8d54
    ldr r0, =data_020be9a0
    mov r1, r6
    add r0, r0, #0x100
    ldrsb r0, [r0, #0x95]
    mov r2, r6
    cmp r0, #0x0
    beq L_020a8d3c
    ldr r0, =data_020beb35
L_020a8d00:
    mov r3, #0x1f
    mul r3, r1, r3
    mov r1, r3
    ldrsb r3, [r0, #0x0]
    cmp r3, #0x0
    blt L_020a8d24
    cmp r3, #0x80
    bge L_020a8d24
    ldrb r3, [r4, r3]
L_020a8d24:
    and r3, r3, #0xff
    add r1, r1, r3
    add r2, r2, #0x1
    ldrsb r3, [r0, #0x1]!
    cmp r3, #0x0
    bne L_020a8d00
L_020a8d3c:
    ldr r0, =0x80000001
    umull r0, r9, r1, r0
    ldr r0, =0xffffffff
    mov r9, r9, lsr #0x1f
    umull r2, r3, r0, r9
    sub r9, r1, r2
L_020a8d54:
    mov r0, r7
    bl func_0206e7a4
    mov r1, r9
    mov r9, r0
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    str r9, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r3, =data_020beb45
    mov r0, r5
    mov r1, r8
    mov r2, r10
    bl func_0202e334
    ldr r0, [sp, #0xc]
    orr r0, r11, r0
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    b L_020a8e5c
L_020a8da0:
    ldr r0, =data_020beb4c
    cmp r0, #0x0
    moveq r9, r6
    beq L_020a8e24
    ldr r0, =data_020be9a0
    mov r1, r6
    add r0, r0, #0x100
    ldrsb r0, [r0, #0xac]
    mov r2, r6
    cmp r0, #0x0
    beq L_020a8e0c
    ldr r0, =data_020beb4c
L_020a8dd0:
    mov r3, #0x1f
    mul r3, r1, r3
    mov r1, r3
    ldrsb r3, [r0, #0x0]
    cmp r3, #0x0
    blt L_020a8df4
    cmp r3, #0x80
    bge L_020a8df4
    ldrb r3, [r4, r3]
L_020a8df4:
    and r3, r3, #0xff
    add r1, r1, r3
    add r2, r2, #0x1
    ldrsb r3, [r0, #0x1]!
    cmp r3, #0x0
    bne L_020a8dd0
L_020a8e0c:
    ldr r0, =0x80000001
    umull r0, r9, r1, r0
    ldr r0, =0xffffffff
    mov r9, r9, lsr #0x1f
    umull r2, r3, r0, r9
    sub r9, r1, r2
L_020a8e24:
    mov r0, r7
    bl func_0206e7a4
    mov r1, r9
    mov r9, r0
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    str r9, [sp, #0x0]
    str r0, [sp, #0x4]
    ldr r3, =data_020beb45
    mov r0, r5
    mov r1, r8
    mov r2, r10
    bl func_0202e334
L_020a8e5c:
    add r8, r8, #0x1
L_020a8e60:
    add r0, r7, #0x1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x8
    blo L_020a8ca8
L_020a8e74:
    ldr r0, =data_020beb03
    cmp r0, #0x0
    moveq r1, r6
    beq L_020a8ef8
    ldr r2, =data_020be9a0
    mov r0, r6
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x63]
    mov r1, r6
    cmp r2, #0x0
    beq L_020a8ee0
    ldr r3, =data_020beb03
L_020a8ea4:
    mov r2, #0x1f
    mul r2, r0, r2
    mov r0, r2
    ldrsb r2, [r3, #0x0]
    cmp r2, #0x0
    blt L_020a8ec8
    cmp r2, #0x80
    bge L_020a8ec8
    ldrb r2, [r4, r2]
L_020a8ec8:
    and r2, r2, #0xff
    add r0, r0, r2
    add r1, r1, #0x1
    ldrsb r2, [r3, #0x1]!
    cmp r2, #0x0
    bne L_020a8ea4
L_020a8ee0:
    ldr r1, =0x80000001
    umull r2, r1, r0, r1
    ldr r2, =0xffffffff
    mov r1, r1, lsr #0x1f
    umull r1, r3, r2, r1
    sub r1, r0, r1
L_020a8ef8:
    ldr r0, =0xf1da82a9
    ldr r2, =0xcb342650
    bl func_02052ea0
    mov r2, r0
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x24]
    bl func_0202e2b4
    ldr r0, =data_020c2bec
    ldrh r0, [r0, #0x0]
    ands r0, r0, #0x2
    addne sp, sp, #0x34
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    bl func_0206e274
    cmp r0, #0x0
    bne L_020a8f78
    ldr r0, [sp, #0x8]
    cmp r0, r11
    bne L_020a8f5c
    cmp r11, #0x1
    bls L_020a8f5c
    bl func_0206f248
    ldr r0, [sp, #0x20]
    bl func_0206e854
L_020a8f5c:
    ldr r1, [sp, #0x28]
    mov r0, r6
    mov r2, r6
    mov r3, r6
    str r6, [sp, #0x0]
    bl func_02064414
    b L_020a8f90
L_020a8f78:
    ldr r1, [sp, #0x2c]
    mov r0, r6
    mov r2, r6
    mov r3, r6
    str r6, [sp, #0x0]
    bl func_02064414
L_020a8f90:
    bl func_0206f978
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_0202e19c
    bl func_0202e8a0
    bl func_0206e374
    cmp r0, #0x0
    beq L_020a8964
L_020a8fb0:
    bl func_0206e274
    cmp r0, #0x0
    bne L_020a9008
    mov r0, #0x0
    mov r2, r0
    mov r3, r0
    mov r1, #0xa
    str r0, [sp, #0x0]
    bl func_02064414
    bl func_0206f978
    ldr r0, =0xffff
    bl func_0202ead0
    mov r0, #0x0
    mov r2, r0
    str r0, [sp, #0x0]
    mov r1, #0xa
    mov r3, r0
    bl func_02064414
    bl func_0206f978
    ldr r0, =0xffff
    bl func_0202ead0
    b L_020a9050
L_020a9008:
    mov r0, #0x0
    mov r2, r0
    mov r3, r0
    mov r1, #0x9
    str r0, [sp, #0x0]
    bl func_02064414
    bl func_0206f978
    ldr r0, =0xffff
    bl func_0202ead0
    mov r0, #0x0
    mov r2, r0
    str r0, [sp, #0x0]
    mov r1, #0x9
    mov r3, r0
    bl func_02064414
    bl func_0206f978
    ldr r0, =0xffff
    bl func_0202ead0
L_020a9050:
    mov r0, #0x1
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
