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

extern void func_ov003_0216a568(void);
extern void func_ov003_0216b78c(void);
extern void func_ov003_0216b4dc(void);
extern void func_ov003_0216b4cc(void);
extern void func_ov003_0216b4bc(void);
extern void func_ov003_0216b4ac(void);
extern void func_ov003_0216b49c(void);
extern void func_ov003_0216b48c(void);
extern void func_ov003_0216b47c(void);

extern u8 *func_020c5464(u8 *p, u32 a, u32 b);
extern void func_020c5148(u8 *p, u32 v);
extern void func_020c5184(u8 *p, u32 v);
extern void func_020c5134(u8 *p, u32 v);
extern void func_020c4ea8(u8 *p, u32 fn);
extern void func_020c51d0(u8 *p, u32 a, u32 fn);
extern void func_0211c984(u8 *p, u32 a, u32 b, u32 c);
extern void func_0211c8fc(u8 *p, u8 *q);
extern void func_0211c83c(u8 *p, u32 a, u32 *q);
extern void func_0211c88c(u8 *p, u32 a);
extern u32 func_02078bf4(u32 a, u32 b);

u8 *func_ov003_0216b218(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_020c5464(param_1, 0xe4, (u32) param_2);
    func_020c5148(puVar1, 0x39ce);
    func_020c5184(puVar1, 0x7fff);
    func_020c5134(puVar1, 3);
    func_020c4ea8(puVar1, (u32) func_ov003_0216a568);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_0211c984(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_0211c8fc(puVar1 + 0x88, puVar1 + 0xa8);
    func_0211c83c(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_0211c83c(puVar1 + 0x88, 8, loc);
    func_0211c88c(puVar1 + 0x88, 2);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8d0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b78c);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8f0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b4dc);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b900);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b4cc);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8b0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b4bc);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8a0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b4ac);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8e0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b49c);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b910);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b48c);
    uVar2 = func_02078bf4(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov003_0216b8c0);
    func_020c51d0(puVar1, (s16) uVar2, (u32) func_ov003_0216b47c);
    return puVar1;
}
