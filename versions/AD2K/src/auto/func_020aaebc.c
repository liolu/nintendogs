#include "m2c.h"

#include "globals.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02094008();
extern void func_020940b8();
extern void func_02094f2c();
extern void func_02094f98();
extern void func_020955bc();
extern void func_0209622c();
extern void func_020963e8();
extern void func_02096420();
extern void func_020964d0();
extern void func_02097110();
extern void func_02097134();
extern void func_02097158();
extern void func_02097178();
extern void func_02097198();
// clang-format off
asm void func_020aaebc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r9, #0x1
    mov r10, r0
    bl func_02097178
    cmp r0, #0x1
    moveq r0, r9
    streq r0, [r10, #0xc]
    addeq sp, sp, #0x14
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    bl func_02097158
    cmp r0, #0x1
    ldr r0, [r10, #0x2c]
    mov r1, #0x3
    mov r2, #0x0
    moveq r9, #0x0
    bl func_02097198
    mov r5, #0x0
    cmp r0, #0x1
    moveq r9, #0x0
    mov r4, r5
L_020aaf18:
    mov r0, r5
    bl func_02097134
    cmp r0, #0x1
    add r0, r5, #0x1
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    moveq r9, r4
    cmp r5, #0x3
    blt L_020aaf18
    mov r7, #0x0
    ldr r4, =0xffff
    mov r5, r7
L_020aaf48:
    mov r0, r7
    bl func_020964d0
    mov r6, r0
    mov r0, r7
    bl func_02097110
    ldrh r1, [r6, #0x0]
    cmp r1, r4
    beq L_020aaf7c
    cmp r0, #0x1
    bne L_020aaf7c
    mov r0, r7
    bl func_02096420
    mov r9, r5
L_020aaf7c:
    add r0, r7, #0x1
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    cmp r7, #0x3
    blt L_020aaf48
    mov r4, #0x0
    add r5, sp, #0x4
    mov r8, r4
    mov r3, #0x1
    mvn r2, #0x0
L_020aafa4:
    add r1, r5, #0x2
    swpb r0, r3, [r1]
    add r0, r4, #0x1
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    strh r2, [r5, #0x0]
    add r1, r5, #0x3
    cmp r4, #0x3
    swpb r0, r8, [r1]
    add r5, r5, #0x4
    blt L_020aafa4
    ldr r11, =0xffff
    add r5, sp, #0x4
    mvn r7, #0x0
    mov r6, #0x0
    mov r4, #0x1
L_020aafe4:
    mov r0, r8
    bl func_020964d0
    ldrh r1, [r0, #0x0]
    cmp r1, r11
    beq L_020ab09c
    ldrsh r0, [r0, #0x6]
    cmp r0, #0x0
    blt L_020ab09c
    mov r1, r7
    mov r3, r6
L_020ab00c:
    mov r2, r3, lsl #0x2
    ldrsh r2, [r5, r2]
    cmp r0, r2
    moveq r1, r3
    beq L_020ab034
    add r2, r3, #0x1
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    cmp r3, #0x3
    blt L_020ab00c
L_020ab034:
    cmp r1, #0x0
    bge L_020ab088
    mov r2, r7
    mov r1, r6
L_020ab044:
    mov r3, r1, lsl #0x2
    ldrsh ip, [r5, r3]
    mvn r3, #0x0
    cmp ip, r3
    moveq r2, r1
    beq L_020ab070
    add r1, r1, #0x1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #0x3
    blt L_020ab044
L_020ab070:
    mov r3, r2, lsl #0x2
    add r1, r5, r2, lsl #0x2
    strh r0, [r5, r3]
    add r1, r1, #0x3
    swpb r0, r4, [r1]
    b L_020ab09c
L_020ab088:
    add r1, r5, r1, lsl #0x2
    ldrsb r0, [r1, #0x3]
    add r1, r1, #0x3
    add r0, r0, #0x1
    swpb r0, r0, [r1]
L_020ab09c:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x3
    blt L_020aafe4
    mov r8, #0x0
    ldr r4, =0xffff
    add r7, sp, #0x4
    mov r11, r8
    mov r5, #0x1
L_020ab0c4:
    ldrsh r1, [r7, #0x0]
    cmp r1, #0x0
    blt L_020ab128
    mov r0, r5
    bl func_020955bc
    ldrsb r1, [r7, #0x3]
    cmp r1, r0
    ble L_020ab128
    mov r6, r11
L_020ab0e8:
    mov r0, r6
    bl func_020964d0
    ldrh r1, [r0, #0x0]
    cmp r1, r4
    beq L_020ab114
    ldrsh r1, [r0, #0x6]
    ldrsh r0, [r7, #0x0]
    cmp r1, r0
    bne L_020ab114
    mov r0, r6
    bl func_020963e8
L_020ab114:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    cmp r6, #0x3
    blt L_020ab0e8
L_020ab128:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x3
    add r7, r7, #0x4
    blt L_020ab0c4
    mov r8, #0x0
    mov r4, r8
    mov r11, r8
    str r8, [sp, #0x0]
    mov r5, #0x4
L_020ab154:
    mov r2, r8, lsl #0x10
    ldr r0, [r10, #0x2c]
    mov r1, r5
    mov r2, r2, lsr #0x10
    bl func_02097198
    cmp r0, #0x1
    mov r0, r8
    moveq r9, r11
    bl func_020940b8
    mov r7, r0
    ldrh r1, [r7, #0x0]
    ldr r0, =0xffff
    cmp r1, r0
    beq L_020ab200
    ldr r6, [sp, #0x0]
L_020ab190:
    mov r0, r6
    bl func_020964d0
    ldr r2, [r7, #0x640]
    ldr r1, [r0, #0x640]
    cmp r2, r1
    bne L_020ab1ec
    ldr r2, [r7, #0x644]
    ldr r1, [r0, #0x644]
    cmp r2, r1
    bne L_020ab1ec
    add r1, r7, #0x600
    add r0, r0, #0x600
    ldrh r3, [r1, #0x48]
    ldrh r2, [r0, #0x48]
    cmp r3, r2
    bne L_020ab1ec
    ldrh r1, [r1, #0x4a]
    ldrh r0, [r0, #0x4a]
    cmp r1, r0
    bne L_020ab1ec
    mov r0, r8
    bl func_02094008
    mov r9, r4
L_020ab1ec:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    cmp r6, #0x3
    blt L_020ab190
L_020ab200:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x5
    blt L_020ab154
    mov r8, #0x0
    ldr r4, =0xffff
    mov r5, r8
    mov r6, #0x5
L_020ab224:
    mov r0, r8
    bl func_020940b8
    mov r7, r0
    mov r2, r8, lsl #0x10
    ldr r0, [r10, #0x2c]
    mov r1, r6
    mov r2, r2, lsr #0x10
    bl func_02097198
    ldrh r1, [r7, #0x0]
    cmp r1, r4
    beq L_020ab264
    cmp r0, #0x1
    bne L_020ab264
    mov r0, r8
    bl func_02094008
    mov r9, r5
L_020ab264:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x5
    blt L_020ab224
    bl func_0209622c
    cmp r0, #0x0
    bne L_020ab29c
    bl func_02094f98
    cmp r0, #0x0
    beq L_020ab29c
    ldr r0, =data_02131f5c
    ldr r0, [r0, #0x0]
    bl func_02094f2c
L_020ab29c:
    mov r0, r9
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
