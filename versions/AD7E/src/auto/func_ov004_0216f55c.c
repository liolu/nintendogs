/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216f6fc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov004_0216e8ac(void);
extern void func_ov004_0216fad0(void);
extern void func_ov004_0216f820(void);
extern void func_ov004_0216f810(void);
extern void func_ov004_0216f800(void);
extern void func_ov004_0216f7f0(void);
extern void func_ov004_0216f7e0(void);
extern void func_ov004_0216f7d0(void);
extern void func_ov004_0216f7c0(void);

extern u8 *func_020b65e8(u8 *p, u32 a, u32 b);
extern void func_020b62cc(u8 *p, u32 v);
extern void func_020b6308(u8 *p, u32 v);
extern void func_020b62b8(u8 *p, u32 v);
extern void func_020b602c(u8 *p, u32 fn);
extern void func_020b6354(u8 *p, u32 a, u32 fn);
extern void func_020a8464(u8 *p, u32 a, u32 b, u32 c);
extern void func_020a83dc(u8 *p, u8 *q);
extern void func_020a831c(u8 *p, u32 a, u32 *q);
extern void func_020a836c(u8 *p, u32 a);
extern u32 func_02078914(u32 a, u32 b);

u8 *func_ov004_0216f55c(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_020b65e8(param_1, 0xe4, (u32) param_2);
    func_020b62cc(puVar1, 0x39ce);
    func_020b6308(puVar1, 0x7fff);
    func_020b62b8(puVar1, 3);
    func_020b602c(puVar1, (u32) func_ov004_0216e8ac);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_020a8464(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_020a83dc(puVar1 + 0x88, puVar1 + 0xa8);
    func_020a831c(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_020a831c(puVar1 + 0x88, 8, loc);
    func_020a836c(puVar1 + 0x88, 2);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc14);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216fad0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc34);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f820);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc44);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f810);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fbf4);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f800);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fbe4);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f7f0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc24);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f7e0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc54);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f7d0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fc04);
    func_020b6354(puVar1, (s16) uVar2, (u32) func_ov004_0216f7c0);
    return puVar1;
}
