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

extern void func_ov004_0216aa2c(void);
extern void func_ov004_0216bc50(void);
extern void func_ov004_0216b9a0(void);
extern void func_ov004_0216b990(void);
extern void func_ov004_0216b980(void);
extern void func_ov004_0216b970(void);
extern void func_ov004_0216b960(void);
extern void func_ov004_0216b950(void);
extern void func_ov004_0216b940(void);

extern u8 *func_0208d218(u8 *p, u32 a, u32 b);
extern void func_0208cefc(u8 *p, u32 v);
extern void func_0208cf38(u8 *p, u32 v);
extern void func_0208cee8(u8 *p, u32 v);
extern void func_0208cc5c(u8 *p, u32 fn);
extern void func_0208cf84(u8 *p, u32 a, u32 fn);
extern void func_0211a0a4(u8 *p, u32 a, u32 b, u32 c);
extern void func_0211a01c(u8 *p, u8 *q);
extern void func_02119f5c(u8 *p, u32 a, u32 *q);
extern void func_02119fac(u8 *p, u32 a);
extern u32 func_02077b18(u32 a, u32 b);

u8 *func_ov004_0216b6dc(u8 *param_1, s32 param_2) {
    u8 *puVar1;
    u32 uVar2;
    u32 loc[3];
    puVar1 = func_0208d218(param_1, 0xe4, (u32) param_2);
    func_0208cefc(puVar1, 0x39ce);
    func_0208cf38(puVar1, 0x7fff);
    func_0208cee8(puVar1, 3);
    func_0208cc5c(puVar1, (u32) func_ov004_0216aa2c);
    puVar1[164]              = 0;
    ((Obj *) puVar1)->unk_a8 = 0;
    ((Obj *) puVar1)->unk_ac = 0x6000;
    ((Obj *) puVar1)->unk_b0 = 0;
    func_0211a0a4(puVar1 + 0x88, (u32) param_1, 9, 0x99a);
    func_0211a01c(puVar1 + 0x88, puVar1 + 0xa8);
    func_02119f5c(puVar1 + 0x88, 0, (u32 *) (puVar1 + 0xa8));
    loc[0] = 0;
    loc[2] = 0;
    loc[1] = 0x5000;
    func_02119f5c(puVar1 + 0x88, 8, loc);
    func_02119fac(puVar1 + 0x88, 2);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bd94);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216bc50);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bdb4);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b9a0);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bdc4);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b990);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bd74);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b980);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bd64);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b970);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bda4);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b960);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bdd4);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b950);
    uVar2 = func_02077b18(*(u32 *) (((Obj *) puVar1)->unk_1c + 8) + 0x40, (u32) data_ov004_0216bd84);
    func_0208cf84(puVar1, (s16) uVar2, (u32) func_ov004_0216b940);
    return puVar1;
}
