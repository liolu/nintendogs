#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200ccd4();
extern void func_02022e14();
extern void func_02029504();
extern void func_0202cd10();
extern void func_0203541c();
extern void func_0203567c();
extern void func_0203e8cc();
extern char data_0214f384[];
// clang-format off
asm void func_0200c968(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0203541c
    cmp r0, #0x0
    bne L_0200cab4
    ldr r0, [r4, #0x464]
    cmp r0, #0x3c
    bge L_0200ca08
    add r0, r0, #0x1
    str r0, [r4, #0x464]
    ldr r0, [r4, #0x464]
    cmp r0, #0x3c
    bne L_0200cab4
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x0
    bl func_0203e8cc
    ldr r0, =data_0214f384
    ldr r1, =0x10dcd
    ldr ip, [r0, #0x0]
    mov r2, #0x3
    ldr r3, [ip, #0x0]
    mov r0, r4
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x9c
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    mov r1, #0x0
    str r3, [ip, #0x0]
    bl func_0203e8cc
    add r1, r4, #0x93
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r0, [r4, #0x464]
    add r0, r0, #0x1
    str r0, [r4, #0x464]
    b L_0200cab4
L_0200ca08:
    cmp r0, #0x3d
    bne L_0200ca40
    mov r0, r4
    bl func_0203567c
    cmp r0, #0x0
    beq L_0200cab4
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x9a
    bl func_0203e8cc
    ldr r0, [r4, #0x464]
    add r0, r0, #0x1
    str r0, [r4, #0x464]
    b L_0200cab4
L_0200ca40:
    cmp r0, #0x3e
    bne L_0200cab4
    ldr r1, =data_0214f384
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x12c
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [r3, #0x0]
    movs r0, r0, lsr #0x10
    beq L_0200ca90
    cmp r0, #0x1
    beq L_0200caa4
    b L_0200cab4
L_0200ca90:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x95
    bl func_0203e8cc
    b L_0200cab4
L_0200caa4:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x9a
    bl func_0203e8cc
L_0200cab4:
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x6f
    beq L_0200caf0
    mov r0, r4
    mov r1, #0x46
    bl func_02022e14
    cmp r0, #0x0
    bne L_0200caf0
    mov r0, r4
    mov r1, #0x4d
    bl func_02022e14
    cmp r0, #0x0
    bne L_0200caf0
    mov r0, r4
    bl func_02029504
L_0200caf0:
    mov r0, r4
    bl func_0200ccd4
    mov r0, r4
    mov r1, #0x0
    bl func_0202cd10
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, r4
    bl func_02029504
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
