#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02037358();
extern void func_0203e8b8();
extern void func_02047bf8();
extern void func_ov003_02168ec4();
extern char data_021554c8[];
// clang-format off
asm void func_ov003_02164a04(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x10
    mov r4, r0
    bl func_ov003_02168ec4
    cmp r0, #0x0
    bne L_02165bf4_jp
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x2
    movne r0, #0x0
    strne r0, [r4, #0x4ac]
L_02165bf4_jp:
    ldr r0, [r4, #0x4ac]
    cmp r0, #0x64
    bge L_02165ca8_jp
    ldr r0, =data_021554c8
    add r3, sp, #0x0
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    bl func_02037358
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_02165ca8_jp
L_02165c30_jp:
    b L_02165c4c_jp
    b L_02165c7c_jp
    b L_02165c7c_jp
    b L_02165c7c_jp
    b L_02165c4c_jp
    b L_02165c4c_jp
    b L_02165c4c_jp
L_02165c4c_jp:
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x9
    bl func_02047bf8
    add r1, r4, #0xac
    mov r0, #0x5
    swpb r0, r0, [r1]
    add r3, r4, #0x3d8
    add r0, sp, #0x0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    b L_02165ca8_jp
L_02165c7c_jp:
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x6
    bl func_02047bf8
    add r1, r4, #0xac
    mov r0, #0xa
    swpb r0, r0, [r1]
    add r3, r4, #0x3d8
    add r0, sp, #0x0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
L_02165ca8_jp:
    mov r0, r4
    bl func_0203e8b8
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x1
    bl func_02047bf8
    add sp, sp, #0x10
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
