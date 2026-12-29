/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216f6fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x88];
    u32 unk_a8;
    u32 unk_ac;
    u32 unk_b0;
} Obj;

extern void func_ov003_021693a8(void);
extern void func_ov003_0216a5cc(void);
extern void func_ov003_0216a31c(void);
extern void func_ov003_0216a30c(void);
extern void func_ov003_0216a2fc(void);
extern void func_ov003_0216a2ec(void);
extern void func_ov003_0216a2dc(void);
extern void func_ov003_0216a2cc(void);
extern void func_ov003_0216a2bc(void);

extern u8 *func_020ff5c4(u8 *p, u32 a, u32 b);
extern void func_020ff2a8(u8 *p, u32 v);
extern void func_020ff2e4(u8 *p, u32 v);
extern void func_020ff294(u8 *p, u32 v);
extern void func_020ff008(u8 *p, u32 fn);
extern void func_020ff330(u8 *p, u32 a, u32 fn);
extern void func_020820ec(u8 *p, u32 a, u32 b, u32 c);
extern void func_02082064(u8 *p, u8 *q);
extern void func_02081fa4(u8 *p, u32 a, u32 *q);
extern void func_02081ff4(u8 *p, u32 a);
extern u32 func_020a8868(u32 a, u32 b);

u8 *func_ov003_0216a058(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_020ff5c4(param_1, 0xe4, (u32) param_2);
    func_020ff2a8(puVar1, 0x39ce);
    func_020ff2e4(puVar1, 0x7fff);
    func_020ff294(puVar1, 3);
    func_020ff008(puVar1, (u32) func_ov003_021693a8);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_020820ec(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_02082064(puVar1 + 0x88, puVar1 + 0xa8);
    func_02081fa4(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_02081fa4(puVar1 + 0x88, 8, loc);
    func_02081ff4(puVar1 + 0x88, 2);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a710);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a5cc);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a730);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a31c);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a740);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a30c);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a6f0);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a2fc);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a6e0);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a2ec);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a720);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a2dc);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a750);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a2cc);
    uVar2 = func_020a8868(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216a700);
    func_020ff330(puVar1, (s16) uVar2, (u32) func_ov003_0216a2bc);
    return puVar1;
}
