#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202cf88();
extern void func_0202eec4();
extern void func_0202fe14();
extern void func_02033c2c();
extern void func_02037070();
// clang-format off
asm void func_ov002_02163f38(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_02033c2c
    cmp r0, #0x1
    beq L_02165118_jp
    cmp r0, #0x2
    beq L_02165120_jp
    b L_02165128_jp
L_02165118_jp:
    ldr r2, =0x1e2
    b L_0216512c_jp
L_02165120_jp:
    ldr r2, =0x1e3
    b L_0216512c_jp
L_02165128_jp:
    mov r2, #0x0
L_0216512c_jp:
    add r1, r4, #0x100
    mov r0, r4
    strh r2, [r1, #0x50]
    add r2, r4, #0xb0
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0202fe14
    mov r0, r4
    bl func_0202eec4
    mov r0, r4
    mov r1, #0x1b
    mov r2, #0x1
    bl func_0202cf88
    mov r0, r4
    mov r1, #0x0
    bl func_02037070
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
