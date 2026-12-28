#include "m2c.h"

#include "globals.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020b9be0();
extern void func_020b9c90();
extern void func_020bab30();
extern void func_020bab9c();
extern void func_020bb25c();
extern void func_020bbecc();
extern void func_020bc088();
extern void func_020bc0c0();
extern void func_020bc170();
extern void func_020bcdb0();
extern void func_020bcdd4();
extern void func_020bcdf8();
extern void func_020bce18();
extern void func_020bce38();
// clang-format off
asm void func_020c6ef4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r9, #0x1
    mov r10, r0
    bl func_020bce18
    cmp r0, #0x1
    moveq r0, r9
    streq r0, [r10, #0xc]
    addeq sp, sp, #0x14
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    bl func_020bcdf8
    cmp r0, #0x1
    ldr r0, [r10, #0x2c]
    mov r1, #0x3
    mov r2, #0x0
    moveq r9, #0x0
    bl func_020bce38
    mov r5, #0x0
    cmp r0, #0x1
    moveq r9, #0x0
    mov r4, r5
L_020c6f50:
    mov r0, r5
    bl func_020bcdd4
    cmp r0, #0x1
    add r0, r5, #0x1
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    moveq r9, r4
    cmp r5, #0x3
    blt L_020c6f50
    mov r7, #0x0
    ldr r4, =0xffff
    mov r5, r7
L_020c6f80:
    mov r0, r7
    bl func_020bc170
    mov r6, r0
    mov r0, r7
    bl func_020bcdb0
    ldrh r1, [r6, #0x0]
    cmp r1, r4
    beq L_020c6fb4
    cmp r0, #0x1
    bne L_020c6fb4
    mov r0, r7
    bl func_020bc0c0
    mov r9, r5
L_020c6fb4:
    add r0, r7, #0x1
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    cmp r7, #0x3
    blt L_020c6f80
    mov r4, #0x0
    add r5, sp, #0x4
    mov r8, r4
    mov r3, #0x1
    mvn r2, #0x0
L_020c6fdc:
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
    blt L_020c6fdc
    ldr r11, =0xffff
    add r5, sp, #0x4
    mvn r7, #0x0
    mov r6, #0x0
    mov r4, #0x1
L_020c701c:
    mov r0, r8
    bl func_020bc170
    ldrh r1, [r0, #0x0]
    cmp r1, r11
    beq L_020c70d4
    ldrsh r0, [r0, #0x6]
    cmp r0, #0x0
    blt L_020c70d4
    mov r1, r7
    mov r3, r6
L_020c7044:
    mov r2, r3, lsl #0x2
    ldrsh r2, [r5, r2]
    cmp r0, r2
    moveq r1, r3
    beq L_020c706c
    add r2, r3, #0x1
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    cmp r3, #0x3
    blt L_020c7044
L_020c706c:
    cmp r1, #0x0
    bge L_020c70c0
    mov r2, r7
    mov r1, r6
L_020c707c:
    mov r3, r1, lsl #0x2
    ldrsh ip, [r5, r3]
    mvn r3, #0x0
    cmp ip, r3
    moveq r2, r1
    beq L_020c70a8
    add r1, r1, #0x1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #0x3
    blt L_020c707c
L_020c70a8:
    mov r3, r2, lsl #0x2
    add r1, r5, r2, lsl #0x2
    strh r0, [r5, r3]
    add r1, r1, #0x3
    swpb r0, r4, [r1]
    b L_020c70d4
L_020c70c0:
    add r1, r5, r1, lsl #0x2
    ldrsb r0, [r1, #0x3]
    add r1, r1, #0x3
    add r0, r0, #0x1
    swpb r0, r0, [r1]
L_020c70d4:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x3
    blt L_020c701c
    mov r8, #0x0
    ldr r4, =0xffff
    add r7, sp, #0x4
    mov r11, r8
    mov r5, #0x1
L_020c70fc:
    ldrsh r1, [r7, #0x0]
    cmp r1, #0x0
    blt L_020c7160
    mov r0, r5
    bl func_020bb25c
    ldrsb r1, [r7, #0x3]
    cmp r1, r0
    ble L_020c7160
    mov r6, r11
L_020c7120:
    mov r0, r6
    bl func_020bc170
    ldrh r1, [r0, #0x0]
    cmp r1, r4
    beq L_020c714c
    ldrsh r1, [r0, #0x6]
    ldrsh r0, [r7, #0x0]
    cmp r1, r0
    bne L_020c714c
    mov r0, r6
    bl func_020bc088
L_020c714c:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    cmp r6, #0x3
    blt L_020c7120
L_020c7160:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x3
    add r7, r7, #0x4
    blt L_020c70fc
    mov r8, #0x0
    mov r4, r8
    mov r11, r8
    str r8, [sp, #0x0]
    mov r5, #0x4
L_020c718c:
    mov r2, r8, lsl #0x10
    ldr r0, [r10, #0x2c]
    mov r1, r5
    mov r2, r2, lsr #0x10
    bl func_020bce38
    cmp r0, #0x1
    mov r0, r8
    moveq r9, r11
    bl func_020b9c90
    mov r7, r0
    ldrh r1, [r7, #0x0]
    ldr r0, =0xffff
    cmp r1, r0
    beq L_020c7238
    ldr r6, [sp, #0x0]
L_020c71c8:
    mov r0, r6
    bl func_020bc170
    ldr r2, [r7, #0x640]
    ldr r1, [r0, #0x640]
    cmp r2, r1
    bne L_020c7224
    ldr r2, [r7, #0x644]
    ldr r1, [r0, #0x644]
    cmp r2, r1
    bne L_020c7224
    add r1, r7, #0x600
    add r0, r0, #0x600
    ldrh r3, [r1, #0x48]
    ldrh r2, [r0, #0x48]
    cmp r3, r2
    bne L_020c7224
    ldrh r1, [r1, #0x4a]
    ldrh r0, [r0, #0x4a]
    cmp r1, r0
    bne L_020c7224
    mov r0, r8
    bl func_020b9be0
    mov r9, r4
L_020c7224:
    add r0, r6, #0x1
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    cmp r6, #0x3
    blt L_020c71c8
L_020c7238:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x5
    blt L_020c718c
    mov r8, #0x0
    ldr r4, =0xffff
    mov r5, r8
    mov r6, #0x5
L_020c725c:
    mov r0, r8
    bl func_020b9c90
    mov r7, r0
    mov r2, r8, lsl #0x10
    ldr r0, [r10, #0x2c]
    mov r1, r6
    mov r2, r2, lsr #0x10
    bl func_020bce38
    ldrh r1, [r7, #0x0]
    cmp r1, r4
    beq L_020c729c
    cmp r0, #0x1
    bne L_020c729c
    mov r0, r8
    bl func_020b9be0
    mov r9, r5
L_020c729c:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x5
    blt L_020c725c
    bl func_020bbecc
    cmp r0, #0x0
    bne L_020c72d4
    bl func_020bab9c
    cmp r0, #0x0
    beq L_020c72d4
    ldr r0, =data_02130afc
    ldr r0, [r0, #0x0]
    bl func_020bab30
L_020c72d4:
    mov r0, r9
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
