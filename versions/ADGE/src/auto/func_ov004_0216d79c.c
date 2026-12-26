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

extern void func_ov004_0216caec(void);
extern void func_ov004_0216dd10(void);
extern void func_ov004_0216da60(void);
extern void func_ov004_0216da50(void);
extern void func_ov004_0216da40(void);
extern void func_ov004_0216da30(void);
extern void func_ov004_0216da20(void);
extern void func_ov004_0216da10(void);
extern void func_ov004_0216da00(void);

extern u8 *func_020caa6c(u8 *p, u32 a, u32 b);
extern void func_020ca750(u8 *p, u32 v);
extern void func_020ca78c(u8 *p, u32 v);
extern void func_020ca73c(u8 *p, u32 v);
extern void func_020ca4b0(u8 *p, u32 fn);
extern void func_020ca7d8(u8 *p, u32 a, u32 fn);
extern void func_020bd108(u8 *p, u32 a, u32 b, u32 c);
extern void func_020bd080(u8 *p, u8 *q);
extern void func_020bcfc0(u8 *p, u32 a, u32 *q);
extern void func_020bd010(u8 *p, u32 a);
extern u32 func_0207837c(u32 a, u32 b);

u8 *func_ov004_0216d79c(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_020caa6c(param_1, 0xe4, (u32) param_2);
    func_020ca750(puVar1, 0x39ce);
    func_020ca78c(puVar1, 0x7fff);
    func_020ca73c(puVar1, 3);
    func_020ca4b0(puVar1, (u32) func_ov004_0216caec);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_020bd108(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_020bd080(puVar1 + 0x88, puVar1 + 0xa8);
    func_020bcfc0(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_020bcfc0(puVar1 + 0x88, 8, loc);
    func_020bd010(puVar1 + 0x88, 2);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de54);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216dd10);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de74);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da60);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de84);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da50);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de34);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da40);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de24);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da30);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de64);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da20);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de94);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da10);
    uVar2 = func_0207837c(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216de44);
    func_020ca7d8(puVar1, (s16) uVar2, (u32) func_ov004_0216da00);
    return puVar1;
}
