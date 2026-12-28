#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020304cc();
extern void func_0203e600();
extern void func_0203eb18();
extern void func_02047bf8();
extern char data_0214a674[];
// clang-format off
asm void func_ov005_0215ab0c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0203eb18
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldrsb r0, [r4, #0xa7]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_021519d4
L_021512f4:
    b L_02151308
    b L_02151758
    b L_02151478
    b L_021515e4
    b L_021518c0
L_02151308:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021519d4
L_02151340:
    b L_02151350
    b L_02151398
    b L_021513e0
    b L_02151428
L_02151350:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151398:
    ldr r2, =0x153
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021513e0:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x154
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151428:
    ldr r2, =0x111
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151478:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021519d4
L_021514b0:
    b L_021514c0
    b L_02151508
    b L_02151558
    b L_0215159c
L_021514c0:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151508:
    ldr r2, =0x161
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151558:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x6
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r2, #0x2
    swpb r0, r2, [r1]
    add r1, r4, #0xb0
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_0215159c:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x154
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021515e4:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021519d4
L_0215161c:
    b L_0215162c
    b L_02151674
    b L_021516c4
    b L_02151714
L_0215162c:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151674:
    ldr r2, =0x161
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021516c4:
    ldr r2, =0x162
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151714:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x6
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r2, #0x2
    swpb r0, r2, [r1]
    add r1, r4, #0xb0
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151758:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r1, [r2, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_021519d4
L_02151790:
    b L_021517a0
    b L_021517e4
    b L_02151830
    b L_02151878
L_021517a0:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x84
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xb0
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021517e4:
    ldr r2, =0x111
    mov r0, r4
    mov r1, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_0203e600
    mov r2, r0
    mov r0, r4
    mov r1, #0x3
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xb0
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151830:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x6
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151878:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x8d
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_021518c0:
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    mul r0, r1, r0
    add r1, r0, #0x1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x1d
    mov r0, r0, lsl #0x10
    str r1, [r2, #0x0]
    movs r0, r0, lsr #0x10
    beq L_02151908
    cmp r0, #0x1
    beq L_02151950
    cmp r0, #0x2
    beq L_02151994
    ldmfd sp!, {r4, lr}
    bx lr
L_02151908:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x3
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151950:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x6
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r2, #0x2
    swpb r0, r2, [r1]
    add r1, r4, #0xb0
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, lr}
    bx lr
L_02151994:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x84
    bl func_02047bf8
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x0
    bl func_02047bf8
    mov r0, r4
    bl func_020304cc
    add r1, r4, #0xac
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0xb0
    mov r0, #0x2
    swpb r0, r0, [r1]
L_021519d4:
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
