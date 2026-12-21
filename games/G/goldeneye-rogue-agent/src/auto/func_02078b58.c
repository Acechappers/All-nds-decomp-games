/* compiler: 1.2/sp2p3  */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02014974();
extern void func_0206ccc4();
extern void func_0206cd04();
extern void func_0206cd7c();
extern void func_0206cfbc();
extern void func_0206cffc();
extern void func_0206de80();
extern void func_0206e3b4();
extern void func_0206e5ec();
extern void func_0206e784();
extern void func_02072da0();
extern void func_020ada44();
extern char data_020b59bc[];
extern char data_020bc2ec[];
extern char data_020bc2f4[];
extern char data_020bc30c[];
extern char data_020bc310[];
extern char data_020bc40c[];
extern char data_020bc754[];
extern char data_020bc905[];
extern char data_020bc90b[];
extern char data_020bc924[];
extern char data_020bc92e[];
extern char data_020bc938[];
extern char data_020bc942[];
extern char data_020bc94a[];
extern char data_020bc952[];
extern char data_020bc95a[];
extern char data_020bc962[];
extern char data_020bc968[];
extern char data_020bc96e[];
extern char data_020dd6c8[];
extern char data_020dd714[];
extern char data_020dd908[];
// clang-format off
asm void func_02078b58(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r6, =data_020bc924
    mov r9, r0
    cmp r6, #0x0
    moveq r5, #0x0
    beq L_02078be8
    ldr r2, =data_020bc754
    mov r0, #0x0
    add r2, r2, #0x100
    ldrsb r2, [r2, #0xd0]
    mov r7, r0
    cmp r2, #0x0
    beq L_02078bd0
    ldr r5, =data_020b59bc
    mov r3, #0x1f
L_02078b98:
    mul r2, r0, r3
    ldrsb r4, [r6, #0x0]
    mov r0, r2
    cmp r4, #0x0
    blt L_02078bb8
    cmp r4, #0x80
    bge L_02078bb8
    ldrb r4, [r5, r4]
L_02078bb8:
    ldrsb r2, [r6, #0x1]!
    and r4, r4, #0xff
    add r0, r0, r4
    cmp r2, #0x0
    add r7, r7, #0x1
    bne L_02078b98
L_02078bd0:
    ldr r2, =0x80000001
    ldr r4, =0xffffffff
    umull r2, r5, r0, r2
    mov r5, r5, lsr #0x1f
    umull r2, r3, r4, r5
    sub r5, r0, r2
L_02078be8:
    ldrb r0, [r9, #0x4]
    ldr r2, [r9, #0xc]
    mov r4, #0x0
    mov r8, r2
    cmp r0, #0x0
    ble L_02078c1c
L_02078c00:
    ldr r3, [r8, #0x0]
    cmp r3, r5
    beq L_02078c20
    add r4, r4, #0x1
    cmp r4, r0
    add r8, r8, #0x14
    blt L_02078c00
L_02078c1c:
    mov r8, #0x0
L_02078c20:
    cmp r8, #0x0
    addeq sp, sp, #0x44
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r1, #0x10000
    bne L_020791e4
    ldr r3, =data_020bc30c
    mvn r1, #0x0
    ldr r3, [r3, #0x0]
    cmp r3, r1
    beq L_0207a208
    cmp r0, #0x0
    mov r4, #0x0
    ble L_02078c7c
    ldr r1, =0x4c01173
L_02078c60:
    ldr r3, [r2, #0x0]
    cmp r3, r1
    beq L_02078c80
    add r4, r4, #0x1
    cmp r4, r0
    add r2, r2, #0x14
    blt L_02078c60
L_02078c7c:
    mov r2, #0x0
L_02078c80:
    cmp r2, #0x0
    beq L_02078cd0
    ldrb r0, [r2, #0x13]
    cmp r0, #0xff
    beq L_02078cd0
    add r1, r2, #0x13
    mov r0, #0xff
    swpb r0, r0, [r1]
    ldr r0, =data_020dd714
    ldrh r1, [r2, #0x10]
    ldr r0, [r0, #0x0]
    ldr r4, =data_020dd908
    add r0, r0, r1, lsl #0x3
    ldrb r3, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r2, #0x13]
    mla r0, r3, r0, r4
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_02078cd0:
    ldrb r3, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_02078d04
    ldr r1, =0x4c01174
L_02078ce8:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_02078d08
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_02078ce8
L_02078d04:
    mov r0, #0x0
L_02078d08:
    cmp r0, #0x0
    beq L_02078d58
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_02078d58
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02078d58:
    ldrb r3, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_02078d8c
    ldr r1, =0x4c01175
L_02078d70:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_02078d90
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_02078d70
L_02078d8c:
    mov r0, #0x0
L_02078d90:
    cmp r0, #0x0
    beq L_02078de0
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_02078de0
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02078de0:
    ldrb r3, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_02078e14
    ldr r1, =0x4c01176
L_02078df8:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_02078e18
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_02078df8
L_02078e14:
    mov r0, #0x0
L_02078e18:
    cmp r0, #0x0
    beq L_02078e68
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_02078e68
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02078e68:
    ldrb r3, [r9, #0x4]
    ldr r1, =data_020bc2ec
    ldr r0, [r9, #0xc]
    cmp r3, #0x0
    ldr r5, [r1, #0x0]
    mov r4, #0x0
    ble L_02078ea4
    ldr r1, =0x353cb09
L_02078e88:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_02078ea8
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_02078e88
L_02078ea4:
    mov r0, #0x0
L_02078ea8:
    cmp r0, #0x0
    beq L_02078ef4
    ldrb r1, [r0, #0x13]
    cmp r1, r5
    beq L_02078ef4
    add r2, r0, #0x13
    swpb r1, r5, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02078ef4:
    bl func_0206e5ec
    ldrb r4, [r9, #0x4]
    ldr r1, [r9, #0xc]
    mov r5, #0x0
    cmp r4, #0x0
    ble L_02078f2c
    ldr r2, =0x436b22cd
L_02078f10:
    ldr r3, [r1, #0x0]
    cmp r3, r2
    beq L_02078f30
    add r5, r5, #0x1
    cmp r5, r4
    add r1, r1, #0x14
    blt L_02078f10
L_02078f2c:
    mov r1, #0x0
L_02078f30:
    cmp r1, #0x0
    beq L_02078f7c
    ldrb r2, [r1, #0x13]
    cmp r2, r0
    beq L_02078f7c
    add r2, r1, #0x13
    swpb r0, r0, [r2]
    ldr r0, =data_020dd714
    ldrh r2, [r1, #0x10]
    ldr r0, [r0, #0x0]
    ldr r3, =data_020dd908
    add r0, r0, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r1, #0x13]
    mla r0, r2, r0, r3
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_02078f7c:
    bl func_0206e5ec
    ldrb r4, [r9, #0x4]
    ldr r1, [r9, #0xc]
    mov r5, #0x0
    cmp r4, #0x0
    ble L_02078fb4
    ldr r2, =0x436ddd07
L_02078f98:
    ldr r3, [r1, #0x0]
    cmp r3, r2
    beq L_02078fb8
    add r5, r5, #0x1
    cmp r5, r4
    add r1, r1, #0x14
    blt L_02078f98
L_02078fb4:
    mov r1, #0x0
L_02078fb8:
    cmp r1, #0x0
    beq L_02079004
    ldrb r2, [r1, #0x13]
    cmp r2, r0
    beq L_02079004
    add r2, r1, #0x13
    swpb r0, r0, [r2]
    ldr r0, =data_020dd714
    ldrh r2, [r1, #0x10]
    ldr r0, [r0, #0x0]
    ldr r3, =data_020dd908
    add r0, r0, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r1, #0x13]
    mla r0, r2, r0, r3
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_02079004:
    mov r7, #0x0
    ldr r5, =data_020b59bc
    add r11, sp, #0x20
    mov r4, r7
    mov r10, r7
    mov r6, r7
L_0207901c:
    ldr r1, =data_020bc90b
    mov r0, r11
    mov r2, r7
    bl func_02014974
    mov r0, r7
    bl func_0206e784
    ldrsb r1, [sp, #0x20]
    mov r3, r6
    mov r2, r6
    cmp r1, #0x0
    beq L_02079088
    mov r1, r11
L_0207904c:
    mov ip, #0x1f
    mul ip, r3, ip
    mov r3, ip
    ldrsb ip, [r1, #0x0]
    cmp ip, #0x0
    blt L_02079070
    cmp ip, #0x80
    bge L_02079070
    ldrb ip, [r5, ip]
L_02079070:
    and ip, ip, #0xff
    add r3, r3, ip
    add r2, r2, #0x1
    ldrsb ip, [r1, #0x1]!
    cmp ip, #0x0
    bne L_0207904c
L_02079088:
    ldr r2, =0x80000001
    mov r1, r3
    umull r2, r3, r1, r2
    ldr r2, =0xffffffff
    mov r3, r3, lsr #0x1f
    umull r3, ip, r2, r3
    ldrb r2, [r9, #0x4]
    sub r3, r1, r3
    ldr lr, [r9, #0xc]
    mov ip, r4
    cmp r2, #0x0
    ble L_020790d4
L_020790b8:
    ldr r1, [lr, #0x0]
    cmp r1, r3
    beq L_020790d8
    add lr, lr, #0x14
    add ip, ip, #0x1
    cmp ip, r2
    blt L_020790b8
L_020790d4:
    mov lr, r10
L_020790d8:
    cmp lr, #0x0
    beq L_02079124
    ldrb r1, [lr, #0x13]
    cmp r1, r0
    beq L_02079124
    add r1, lr, #0x13
    swpb r0, r0, [r1]
    mov r1, #0xc
    ldr r0, =data_020dd714
    ldrb r3, [lr, #0x13]
    ldr r2, [r0, #0x0]
    ldrh r0, [lr, #0x10]
    add r0, r2, r0, lsl #0x3
    ldrb r2, [r0, #0x7]
    ldr r0, =data_020dd908
    mla r0, r2, r1, r0
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079124:
    add r0, r7, #0x1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4
    blo L_0207901c
    ldr r0, =data_020bc30c
    ldr r0, [r0, #0x0]
    bl func_0206cffc
    cmp r0, #0x0
    bne L_02079160
    ldr r0, =data_020bc30c
    mvn r1, #0x0
    str r1, [r0, #0x0]
    bl func_0206cd04
    b L_0207a208
L_02079160:
    ldrb r0, [r8, #0x13]
    ldr r1, =data_020bc2ec
    str r0, [r1, #0x0]
    bl func_0206cd7c
    b L_0207a208
L_020791e4:
    ldr r3, =0x5451
    cmp r1, r3
    bne L_02079c70
    ldr r7, =data_020bc92e
    cmp r7, #0x0
    moveq r4, #0x0
    beq L_02079274
    ldr r3, =data_020bc754
    mov r1, #0x0
    add r3, r3, #0x100
    ldrsb r3, [r3, #0xda]
    mov r8, r1
    cmp r3, #0x0
    beq L_0207925c
    ldr r6, =data_020b59bc
    mov r4, #0x1f
L_02079224:
    mul r3, r1, r4
    ldrsb r5, [r7, #0x0]
    mov r1, r3
    cmp r5, #0x0
    blt L_02079244
    cmp r5, #0x80
    bge L_02079244
    ldrb r5, [r6, r5]
L_02079244:
    ldrsb r3, [r7, #0x1]!
    and r5, r5, #0xff
    add r1, r1, r5
    cmp r3, #0x0
    add r8, r8, #0x1
    bne L_02079224
L_0207925c:
    ldr r3, =0x80000001
    ldr r5, =0xffffffff
    umull r3, r4, r1, r3
    mov r4, r4, lsr #0x1f
    umull r3, r4, r5, r4
    sub r4, r1, r3
L_02079274:
    cmp r0, #0x0
    mov r3, #0x0
    ble L_0207929c
L_02079280:
    ldr r1, [r2, #0x0]
    cmp r1, r4
    beq L_020792a0
    add r3, r3, #0x1
    cmp r3, r0
    add r2, r2, #0x14
    blt L_02079280
L_0207929c:
    mov r2, #0x0
L_020792a0:
    cmp r2, #0x0
    beq L_020792f4
    ldrb r1, [r2, #0x13]
    mvn r0, #0x0
    cmp r1, r0
    beq L_020792f4
    add r1, r2, #0x13
    mov r0, #0xff
    swpb r0, r0, [r1]
    ldr r0, =data_020dd714
    ldrh r1, [r2, #0x10]
    ldr r0, [r0, #0x0]
    ldr r4, =data_020dd908
    add r0, r0, r1, lsl #0x3
    ldrb r3, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r2, #0x13]
    mla r0, r3, r0, r4
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_020792f4:
    ldr r5, =data_020bc938
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_02079378
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x100
    ldrsb r1, [r1, #0xe4]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079360
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079328:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079348
    cmp r3, #0x80
    bge L_02079348
    ldrb r3, [r4, r3]
L_02079348:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079328
L_02079360:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_02079378:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020793a8
L_0207938c:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020793ac
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_0207938c
L_020793a8:
    mov r0, #0x0
L_020793ac:
    cmp r0, #0x0
    beq L_02079400
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079400
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079400:
    ldr r5, =data_020bc942
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_02079484
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x100
    ldrsb r1, [r1, #0xee]
    mov r6, r0
    cmp r1, #0x0
    beq L_0207946c
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079434:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079454
    cmp r3, #0x80
    bge L_02079454
    ldrb r3, [r4, r3]
L_02079454:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079434
L_0207946c:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_02079484:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020794b4
L_02079498:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020794b8
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_02079498
L_020794b4:
    mov r0, #0x0
L_020794b8:
    cmp r0, #0x0
    beq L_0207950c
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_0207950c
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_0207950c:
    ldr r5, =data_020bc94a
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_02079590
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x100
    ldrsb r1, [r1, #0xf6]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079578
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079540:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079560
    cmp r3, #0x80
    bge L_02079560
    ldrb r3, [r4, r3]
L_02079560:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079540
L_02079578:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_02079590:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020795c0
L_020795a4:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020795c4
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_020795a4
L_020795c0:
    mov r0, #0x0
L_020795c4:
    cmp r0, #0x0
    beq L_02079618
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079618
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079618:
    ldr r5, =data_020bc952
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_0207969c
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x100
    ldrsb r1, [r1, #0xfe]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079684
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_0207964c:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_0207966c
    cmp r3, #0x80
    bge L_0207966c
    ldrb r3, [r4, r3]
L_0207966c:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_0207964c
L_02079684:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_0207969c:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020796cc
L_020796b0:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020796d0
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_020796b0
L_020796cc:
    mov r0, #0x0
L_020796d0:
    cmp r0, #0x0
    beq L_02079724
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079724
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079724:
    ldr r5, =data_020bc95a
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_020797a8
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x200
    ldrsb r1, [r1, #0x6]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079790
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079758:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079778
    cmp r3, #0x80
    bge L_02079778
    ldrb r3, [r4, r3]
L_02079778:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079758
L_02079790:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_020797a8:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020797d8
L_020797bc:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020797dc
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_020797bc
L_020797d8:
    mov r0, #0x0
L_020797dc:
    cmp r0, #0x0
    beq L_02079830
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079830
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079830:
    ldr r5, =data_020bc905
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_020798b4
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x100
    ldrsb r1, [r1, #0xb1]
    mov r6, r0
    cmp r1, #0x0
    beq L_0207989c
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079864:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079884
    cmp r3, #0x80
    bge L_02079884
    ldrb r3, [r4, r3]
L_02079884:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079864
L_0207989c:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_020798b4:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020798e4
L_020798c8:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020798e8
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_020798c8
L_020798e4:
    mov r0, #0x0
L_020798e8:
    cmp r0, #0x0
    beq L_0207993c
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_0207993c
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_0207993c:
    ldr r5, =data_020bc962
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_020799c0
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x200
    ldrsb r1, [r1, #0xe]
    mov r6, r0
    cmp r1, #0x0
    beq L_020799a8
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079970:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079990
    cmp r3, #0x80
    bge L_02079990
    ldrb r3, [r4, r3]
L_02079990:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079970
L_020799a8:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_020799c0:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_020799f0
L_020799d4:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_020799f4
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_020799d4
L_020799f0:
    mov r0, #0x0
L_020799f4:
    cmp r0, #0x0
    beq L_02079a48
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079a48
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079a48:
    ldr r5, =data_020bc968
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_02079acc
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x200
    ldrsb r1, [r1, #0x14]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079ab4
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079a7c:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079a9c
    cmp r3, #0x80
    bge L_02079a9c
    ldrb r3, [r4, r3]
L_02079a9c:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079a7c
L_02079ab4:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_02079acc:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_02079afc
L_02079ae0:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_02079b00
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_02079ae0
L_02079afc:
    mov r0, #0x0
L_02079b00:
    cmp r0, #0x0
    beq L_02079b54
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079b54
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079b54:
    ldr r5, =data_020bc96e
    cmp r5, #0x0
    moveq r4, #0x0
    beq L_02079bd8
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x200
    ldrsb r1, [r1, #0x1a]
    mov r6, r0
    cmp r1, #0x0
    beq L_02079bc0
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_02079b88:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_02079ba8
    cmp r3, #0x80
    bge L_02079ba8
    ldrb r3, [r4, r3]
L_02079ba8:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_02079b88
L_02079bc0:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r4, r0, r1
    mov r4, r4, lsr #0x1f
    umull r1, r2, r3, r4
    sub r4, r0, r1
L_02079bd8:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    mov r3, #0x0
    cmp r2, #0x0
    ble L_02079c08
L_02079bec:
    ldr r1, [r0, #0x0]
    cmp r1, r4
    beq L_02079c0c
    add r3, r3, #0x1
    cmp r3, r2
    add r0, r0, #0x14
    blt L_02079bec
L_02079c08:
    mov r0, #0x0
L_02079c0c:
    cmp r0, #0x0
    beq L_02079c60
    ldrb r2, [r0, #0x13]
    mvn r1, #0x0
    cmp r2, r1
    beq L_02079c60
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020dd714
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020dd908
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_02079c60:
    ldr r0, =data_020bc30c
    mvn r1, #0x0
    str r1, [r0, #0x0]
    b L_0207a208
L_02079c70:
    ldr r0, =0x10001
    cmp r1, r0
    bne L_0207a208
    ldr r1, =data_020bc30c
    mvn r0, #0x0
    ldr r1, [r1, #0x0]
    cmp r1, r0
    beq L_0207a208
    bl func_0206cfbc
    cmp r0, #0x0
    beq L_02079d1c
    mov r0, #0x7
    mov r1, #0x2
    bl func_020ada44
    ldr r0, =data_020bc2f4
    mov r2, #0x3
    ldr r1, [r0, #0x0]
    mov r3, #0x4
    str r2, [r1, #0x4]
    ldr r1, [r0, #0x0]
    mov r2, #0xf
    ldr r4, =data_020bc310
    str r3, [r1, #0x8]
    ldr r1, [r0, #0x0]
    ldr r0, =data_020bc40c
    str r2, [r1, #0x10]
    ldrb r9, [r0, #0x10]
    ldrh r5, [r0, #0x14]
    ldrb r8, [r0, #0x11]
    add r1, r4, #0x1
    ldrb r7, [r0, #0x12]
    add r2, r4, #0x2
    ldrb r6, [r0, #0x13]
    add r3, r4, #0x3
    ldr r10, =0x600a1691
    ldr r0, =data_020dd6c8
    strh r5, [r4, #0x4]
    str r10, [r0, #0x0]
    swpb r0, r9, [r4]
    swpb r0, r8, [r1]
    swpb r0, r7, [r2]
    swpb r0, r6, [r3]
    b L_0207a208
L_02079d1c:
    bl func_0206ccc4
    cmp r0, #0x0
    ldrne r0, =data_020bc30c
    mvnne r1, #0x0
    strne r1, [r0, #0x0]
    addne sp, sp, #0x44
    movne r0, #0x1
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    bl func_0206de80
    ldr r1, =0xffff
    cmp r0, r1
    beq L_02079d78
    cmp r0, #0x0
    bne L_02079d78
    ldr r0, =data_020bc30c
    mvn r1, #0x0
    str r1, [r0, #0x0]
    bl func_0206cd04
    add sp, sp, #0x44
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02079d78:
    mov r10, #0x0
    mov r0, #0x2
    ldr r8, =data_020b59bc
    ldr r7, =data_020dd908
    ldr r4, =data_020dd714
    str r10, [sp, #0xc]
    str r10, [sp, #0x10]
    str r10, [sp, #0x4]
    str r10, [sp, #0x8]
    str r10, [sp, #0x18]
    str r10, [sp, #0x1c]
    str r10, [sp, #0x0]
    str r0, [sp, #0x14]
    mov r5, #0x1
    mov r6, #0xff
L_02079db4:
    ldr r1, =data_020bc90b
    add r0, sp, #0x30
    mov r2, r10
    bl func_02014974
    mov r0, r10
    bl func_0206e784
    ldrsb r1, [sp, #0x30]
    ldr r2, [sp, #0x0]
    mov r3, r2
    cmp r1, #0x0
    beq L_02079e20
    add r1, sp, #0x30
L_02079de4:
    mov r11, #0x1f
    mul r11, r2, r11
    mov r2, r11
    ldrsb r11, [r1, #0x0]
    cmp r11, #0x0
    blt L_02079e08
    cmp r11, #0x80
    bge L_02079e08
    ldrb r11, [r8, r11]
L_02079e08:
    and r11, r11, #0xff
    add r2, r2, r11
    add r3, r3, #0x1
    ldrsb r11, [r1, #0x1]!
    cmp r11, #0x0
    bne L_02079de4
L_02079e20:
    mov r1, r2
    ldr r2, =0x80000001
    ldr ip, [sp, #0x4]
    umull r3, r2, r1, r2
    ldr r3, =0xffffffff
    mov r2, r2, lsr #0x1f
    umull r2, r11, r3, r2
    ldrb r11, [r9, #0x4]
    sub r2, r1, r2
    ldr r1, [r9, #0xc]
    cmp r11, #0x0
    ble L_02079e6c
L_02079e50:
    ldr r3, [r1, #0x0]
    cmp r3, r2
    beq L_02079e70
    add r1, r1, #0x14
    add ip, ip, #0x1
    cmp ip, r11
    blt L_02079e50
L_02079e6c:
    ldr r1, [sp, #0x8]
L_02079e70:
    cmp r1, #0x0
    beq L_02079eb4
    ldrb r2, [r1, #0x13]
    cmp r2, r0
    beq L_02079eb4
    add r2, r1, #0x13
    swpb r0, r0, [r2]
    mov r0, #0xc
    ldr r3, [r4, #0x0]
    ldrh r2, [r1, #0x10]
    ldrb r1, [r1, #0x13]
    add r2, r3, r2, lsl #0x3
    ldrb r2, [r2, #0x7]
    mla r0, r2, r0, r7
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_02079eb4:
    bl func_0206e3b4
    cmp r0, #0x1
    beq L_02079ed0
    mov r0, r10
    bl func_0206e784
    cmp r0, #0xff
    bne L_02079f54
L_02079ed0:
    ldrb r2, [r9, #0x4]
    ldr r0, [r9, #0xc]
    ldr r11, [sp, #0xc]
    cmp r2, #0x0
    ble L_02079f08
    ldr r1, =0x4c01173
    add r3, r10, r1
L_02079eec:
    ldr r1, [r0, #0x0]
    cmp r1, r3
    beq L_02079f0c
    add r0, r0, #0x14
    add r11, r11, #0x1
    cmp r11, r2
    blt L_02079eec
L_02079f08:
    ldr r0, [sp, #0x10]
L_02079f0c:
    cmp r0, #0x0
    beq L_02079fe4
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_02079fe4
    add r2, r0, #0x13
    swpb r1, r6, [r2]
    mov r1, #0xc
    ldr r11, [r4, #0x0]
    ldrh r2, [r0, #0x10]
    ldrb r3, [r0, #0x13]
    add r0, r11, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mla r0, r2, r1, r7
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
    b L_02079fe4
L_02079f54:
    ands r0, r10, #0x1
    movne r0, r5
    ldreq r0, [sp, #0x14]
    ldrb r11, [r9, #0x4]
    sub r2, r0, #0x1
    ldr r1, [r9, #0xc]
    ldr r0, [sp, #0x18]
    cmp r11, #0x0
    ble L_02079f9c
    ldr r3, =0x4c01173
    add ip, r10, r3
L_02079f80:
    ldr r3, [r1, #0x0]
    cmp r3, ip
    beq L_02079fa0
    add r1, r1, #0x14
    add r0, r0, #0x1
    cmp r0, r11
    blt L_02079f80
L_02079f9c:
    ldr r1, [sp, #0x1c]
L_02079fa0:
    cmp r1, #0x0
    beq L_02079fe4
    ldrb r0, [r1, #0x13]
    cmp r0, r2
    beq L_02079fe4
    add r3, r1, #0x13
    swpb r0, r2, [r3]
    mov r0, #0xc
    ldr r3, [r4, #0x0]
    ldrh r2, [r1, #0x10]
    ldrb r1, [r1, #0x13]
    add r2, r3, r2, lsl #0x3
    ldrb r2, [r2, #0x7]
    mla r0, r2, r0, r7
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_02079fe4:
    add r0, r10, #0x1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x4
    blo L_02079db4
    bl func_0206e5ec
    ldr r6, =data_020bc92e
    cmp r6, #0x0
    moveq r5, #0x0
    beq L_0207a080
    ldr r2, =data_020bc754
    mov r1, #0x0
    add r2, r2, #0x100
    ldrsb r2, [r2, #0xda]
    mov r7, r1
    cmp r2, #0x0
    beq L_0207a068
    ldr r5, =data_020b59bc
    mov r3, #0x1f
L_0207a030:
    mul r2, r1, r3
    ldrsb r4, [r6, #0x0]
    mov r1, r2
    cmp r4, #0x0
    blt L_0207a050
    cmp r4, #0x80
    bge L_0207a050
    ldrb r4, [r5, r4]
L_0207a050:
    ldrsb r2, [r6, #0x1]!
    and r4, r4, #0xff
    add r1, r1, r4
    cmp r2, #0x0
    add r7, r7, #0x1
    bne L_0207a030
L_0207a068:
    ldr r2, =0x80000001
    ldr r4, =0xffffffff
    umull r2, r5, r1, r2
    mov r5, r5, lsr #0x1f
    umull r2, r3, r4, r5
    sub r5, r1, r2
L_0207a080:
    ldrb r3, [r9, #0x4]
    ldr r1, [r9, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207a0b0
L_0207a094:
    ldr r2, [r1, #0x0]
    cmp r2, r5
    beq L_0207a0b4
    add r4, r4, #0x1
    cmp r4, r3
    add r1, r1, #0x14
    blt L_0207a094
L_0207a0b0:
    mov r1, #0x0
L_0207a0b4:
    cmp r1, #0x0
    beq L_0207a100
    ldrb r2, [r1, #0x13]
    cmp r2, r0
    beq L_0207a100
    add r2, r1, #0x13
    swpb r0, r0, [r2]
    ldr r0, =data_020dd714
    ldrh r2, [r1, #0x10]
    ldr r0, [r0, #0x0]
    ldr r3, =data_020dd908
    add r0, r0, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r1, #0x13]
    mla r0, r2, r0, r3
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_0207a100:
    bl func_0206e5ec
    ldr r6, =data_020bc938
    cmp r6, #0x0
    moveq r5, #0x0
    beq L_0207a188
    ldr r2, =data_020bc754
    mov r1, #0x0
    add r2, r2, #0x100
    ldrsb r2, [r2, #0xe4]
    mov r7, r1
    cmp r2, #0x0
    beq L_0207a170
    ldr r5, =data_020b59bc
    mov r3, #0x1f
L_0207a138:
    mul r2, r1, r3
    ldrsb r4, [r6, #0x0]
    mov r1, r2
    cmp r4, #0x0
    blt L_0207a158
    cmp r4, #0x80
    bge L_0207a158
    ldrb r4, [r5, r4]
L_0207a158:
    ldrsb r2, [r6, #0x1]!
    and r4, r4, #0xff
    add r1, r1, r4
    cmp r2, #0x0
    add r7, r7, #0x1
    bne L_0207a138
L_0207a170:
    ldr r2, =0x80000001
    ldr r4, =0xffffffff
    umull r2, r5, r1, r2
    mov r5, r5, lsr #0x1f
    umull r2, r3, r4, r5
    sub r5, r1, r2
L_0207a188:
    ldrb r3, [r9, #0x4]
    ldr r1, [r9, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207a1b8
L_0207a19c:
    ldr r2, [r1, #0x0]
    cmp r2, r5
    beq L_0207a1bc
    add r4, r4, #0x1
    cmp r4, r3
    add r1, r1, #0x14
    blt L_0207a19c
L_0207a1b8:
    mov r1, #0x0
L_0207a1bc:
    cmp r1, #0x0
    beq L_0207a208
    ldrb r2, [r1, #0x13]
    cmp r2, r0
    beq L_0207a208
    add r2, r1, #0x13
    swpb r0, r0, [r2]
    ldr r0, =data_020dd714
    ldrh r2, [r1, #0x10]
    ldr r0, [r0, #0x0]
    ldr r3, =data_020dd908
    add r0, r0, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mov r0, #0xc
    ldrb r1, [r1, #0x13]
    mla r0, r2, r0, r3
    add r2, r0, #0x5
    swpb r1, r1, [r2]
    bl func_02072da0
L_0207a208:
    mov r0, #0x1
    add sp, sp, #0x44
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
