/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216f6fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov004_0216e96c(void);
extern void func_ov004_0216fb90(void);
extern void func_ov004_0216f8e0(void);
extern void func_ov004_0216f8d0(void);
extern void func_ov004_0216f8c0(void);
extern void func_ov004_0216f8b0(void);
extern void func_ov004_0216f8a0(void);
extern void func_ov004_0216f890(void);
extern void func_ov004_0216f880(void);

extern u8 *func_0208fa54(u8 *p, u32 a, u32 b);
extern void func_0208f738(u8 *p, u32 v);
extern void func_0208f774(u8 *p, u32 v);
extern void func_0208f724(u8 *p, u32 v);
extern void func_0208f498(u8 *p, u32 fn);
extern void func_0208f7c0(u8 *p, u32 a, u32 fn);
extern void func_020d380c(u8 *p, u32 a, u32 b, u32 c);
extern void func_020d3784(u8 *p, u8 *q);
extern void func_020d36c4(u8 *p, u32 a, u32 *q);
extern void func_020d3714(u8 *p, u32 a);
extern u32 func_02078914(u32 a, u32 b);

u8 *func_ov004_0216f61c(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_0208fa54(param_1, 0xe4, (u32) param_2);
    func_0208f738(puVar1, 0x39ce);
    func_0208f774(puVar1, 0x7fff);
    func_0208f724(puVar1, 3);
    func_0208f498(puVar1, (u32) func_ov004_0216e96c);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_020d380c(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_020d3784(puVar1 + 0x88, puVar1 + 0xa8);
    func_020d36c4(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_020d36c4(puVar1 + 0x88, 8, loc);
    func_020d3714(puVar1 + 0x88, 2);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fcd4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216fb90);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fcf4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f8e0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fd04);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f8d0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fcb4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f8c0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fca4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f8b0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fce4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f8a0);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fd14);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f890);
    uVar2 = func_02078914(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216fcc4);
    func_0208f7c0(puVar1, (s16) uVar2, (u32) func_ov004_0216f880);
    return puVar1;
}
