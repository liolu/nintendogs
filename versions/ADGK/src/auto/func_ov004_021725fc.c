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

extern void func_ov004_0217194c(void);
extern void func_ov004_02172b70(void);
extern void func_ov004_021728c0(void);
extern void func_ov004_021728b0(void);
extern void func_ov004_021728a0(void);
extern void func_ov004_02172890(void);
extern void func_ov004_02172880(void);
extern void func_ov004_02172870(void);
extern void func_ov004_02172860(void);

extern u8 *func_02090300(u8 *p, u32 a, u32 b);
extern void func_0208ffe4(u8 *p, u32 v);
extern void func_02090020(u8 *p, u32 v);
extern void func_0208ffd0(u8 *p, u32 v);
extern void func_0208fd44(u8 *p, u32 fn);
extern void func_0209006c(u8 *p, u32 a, u32 fn);
extern void func_020d45c8(u8 *p, u32 a, u32 b, u32 c);
extern void func_020d4540(u8 *p, u8 *q);
extern void func_020d4480(u8 *p, u32 a, u32 *q);
extern void func_020d44d0(u8 *p, u32 a);
extern u32 func_02073974(u32 a, u32 b);

u8 *func_ov004_021725fc(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_02090300(param_1, 0xe4, (u32) param_2);
    func_0208ffe4(puVar1, 0x39ce);
    func_02090020(puVar1, 0x7fff);
    func_0208ffd0(puVar1, 3);
    func_0208fd44(puVar1, (u32) func_ov004_0217194c);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_020d45c8(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_020d4540(puVar1 + 0x88, puVar1 + 0xa8);
    func_020d4480(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_020d4480(puVar1 + 0x88, 8, loc);
    func_020d44d0(puVar1 + 0x88, 2);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172cb4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_02172b70);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172cd4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_021728c0);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172ce4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_021728b0);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172c94);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_021728a0);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172c84);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_02172890);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172cc4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_02172880);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172cf4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_02172870);
    uVar2 = func_02073974(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_02172ca4);
    func_0209006c(puVar1, (s16) uVar2, (u32) func_ov004_02172860);
    return puVar1;
}
