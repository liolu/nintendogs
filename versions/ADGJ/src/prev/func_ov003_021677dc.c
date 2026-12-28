#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_ov003_02156d14();
extern void func_ov003_02156d4c();
extern void func_ov003_02156d84();
// clang-format off
asm void func_ov003_021677dc(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrsb r0, [r4, #0xce]
    cmp r0, #0x1
    beq L_021689c4_jp
    cmp r0, #0x2
    beq L_021689cc_jp
    cmp r0, #0x3
    beq L_021689d8_jp
    b L_021689dc_jp
L_021689c4_jp:
    bl func_ov003_02156d4c
    b L_021689dc_jp
L_021689cc_jp:
    mov r0, r1
    bl func_ov003_02156d84
    b L_021689dc_jp
L_021689d8_jp:
    bl func_ov003_02156d14
L_021689dc_jp:
    add r1, r4, #0xce
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
