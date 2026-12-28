#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020166bc();
extern void func_0202c720();
extern void func_0202c748();
extern void func_0203067c();
extern void func_02030730();
extern void func_020307a8();
extern void func_02031a64();
extern void func_02032b7c();
extern void func_02033e44();
extern void func_02035e38();
extern void func_0203d650();
extern void func_0203ef40();
extern void func_02040934();
extern void func_02041a0c();
extern void func_02042854();
extern void func_02042c40();
extern void func_02047c30();
extern void func_0204dfa8();
extern void func_0206b878();
extern void func_ov002_02186c30();
extern void func_ov002_0218775c();
extern void func_ov002_021884a0();
extern char data_021554c8[];
// clang-format off
asm void func_ov002_02170cec(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr r1, =data_021554c8
    mov r6, r0
    ldr r0, [r1, #0x0]
    mov r5, #0x0
    ldrh r0, [r0, #0xb8]
    cmp r0, #0x0
    addeq r1, r6, #0xac
    moveq r0, #0x7
    swpeqb r0, r0, [r1]
    addne r1, r6, #0xac
    swpneb r0, r5, [r1]
    mov r0, r6
    bl func_02042854
    mov r0, r6
    mov r1, #0x300
    bl func_02040934
    ldrsb r1, [r6, #0xa4]
    mov r4, r0
    cmp r1, #0x2
    beq L_02171f48_jp
    cmp r1, #0x1
    beq L_02171f48_jp
    ldr r0, =0x4000304
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02171f48_jp
    bl func_0206b878
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_02171f48_jp
    bl func_0204dfa8
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_02171f48_jp
    mov r0, r6
    bl func_020307a8
    mov r5, r0
L_02171f48_jp:
    bl func_0206b878
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_02171f70_jp
    bl func_0204dfa8
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_02171f70_jp
    mov r0, r6
    bl func_020166bc
L_02171f70_jp:
    mov r0, r6
    bl func_0203ef40
    mov r0, r6
    mov r1, r5
    bl func_ov002_02186c30
    cmp r5, #0x0
    beq L_02171fc8_jp
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x94]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    add r0, r0, r1
    cmp r0, #0x2
    addgt r0, r6, #0x100
    ldrgth r1, [r0, #0x2c]
    addgt r1, r1, #0x1
    strgth r1, [r0, #0x2c]
    bgt L_02171fdc_jp
L_02171fc8_jp:
    add r0, r6, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_02171fdc_jp:
    mov r0, r6
    bl func_02042c40
    ldrsb r0, [r6, #0xa4]
    mov r1, #0x40
    mov r2, #0x1
    cmp r0, #0x1
    ldrne r0, [r6, #0x4ac]
    addne r0, r0, #0x1
    strne r0, [r6, #0x4ac]
    mov r0, r6
    bl func_0202c720
    cmp r0, #0x0
    bne L_02172028_jp
    mov r0, r6
    mov r1, #0x0
    bl func_02035e38
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
L_02172028_jp:
    mov r0, r6
    bl func_02030730
    cmp r0, #0x0
    bne L_02172048_jp
    mov r0, r6
    bl func_0203067c
    cmp r0, #0x0
    beq L_021720ec_jp
L_02172048_jp:
    mov r0, r6
    bl func_02041a0c
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021720a8_jp
L_0217205c_jp:
    b L_0217206c_jp
    b L_0217207c_jp
    b L_0217208c_jp
    b L_0217209c_jp
L_0217206c_jp:
    ldr r1, =0x30f
    mov r0, r6
    bl func_02047c30
    b L_021720a8_jp
L_0217207c_jp:
    ldr r1, =0x311
    mov r0, r6
    bl func_02047c30
    b L_021720a8_jp
L_0217208c_jp:
    ldr r1, =0x312
    mov r0, r6
    bl func_02047c30
    b L_021720a8_jp
L_0217209c_jp:
    ldr r1, =0x313
    mov r0, r6
    bl func_02047c30
L_021720a8_jp:
    ldrsh r0, [r6, #0xf0]
    cmp r0, #0x1
    bne L_021720c0_jp
    mov r0, r6
    bl func_02032b7c
    b L_021720dc_jp
L_021720c0_jp:
    mov r0, r6
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    beq L_021720dc_jp
    mov r0, r6
    bl func_02032b7c
L_021720dc_jp:
    mov r0, r6
    bl func_0203d650
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_021720ec_jp:
    mov r0, r6
    bl func_02033e44
    cmp r0, #0x0
    beq L_02172118_jp
    ldr r1, =0x35a
    mov r0, r6
    bl func_02047c30
    mov r0, r6
    bl func_0203d650
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02172118_jp:
    cmp r5, #0x0
    beq L_0217217c_jp
    cmp r5, #0x1
    beq L_02172140_jp
    cmp r5, #0x2
    beq L_02172154_jp
    cmp r5, #0x3
    beq L_02172168_jp
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02172140_jp:
    mov r0, r6
    mov r1, #0xf5
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02172154_jp:
    mov r0, r6
    mov r1, #0xfe
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02172168_jp:
    ldr r1, =0x107
    mov r0, r6
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_0217217c_jp:
    mov r0, r6
    bl func_02031a64
    cmp r4, r0, lsl #0x3
    ldmgefd sp!, {r4, r5, r6, lr}
    bxge lr
    bl func_0206b878
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_021721c0_jp
    bl func_0204dfa8
    ldrsb r1, [r6, #0x88]
    cmp r1, r0
    bne L_021721c0_jp
    mov r0, r6
    bl func_ov002_021884a0
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_021721c0_jp:
    mov r0, r6
    bl func_ov002_0218775c
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
