/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov008_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    u8 *unk_7c;
    u8 unk_80[0x8];
    s32 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

extern void func_ov008_0215c4dc(void);

typedef struct {
    u16 a[2];
    u32 b;
    u32 c[2];
} Loc;
extern void func_ov008_0215c2c4(void);
extern void func_0208e2ec(u8 *p);
extern u8 *func_0208f390(u8 *p, s32 b);
extern s32 func_0208c184(u8 *p, s32 b);
extern void func_0208b978(u8 *p);
extern s32 func_0208bcd8(u8 *p, s32 b);
extern void func_0208f2d4(void);
extern void func_0208e13c(u16 *a);
extern u8 *func_0208e0a4(u8 *p, u16 *b);
extern u8 *func_0208f5bc(u8 *p, s32 b);
extern u8 *func_0208fa54(u8 *p, s32 b, u8 *c);
extern void func_0208f4dc(u8 *a, u8 *b);
extern void func_0208f738(u8 *a, s32 b);
extern void func_0208f9a0(u8 *a, u8 *b, s32 c);
extern void func_0208f958(u8 *a, u8 *b, s32 c);
extern u32 func_0208b93c(u8 *a);
extern void func_0208f7a0(u8 *a, s32 b);
extern void func_0208f498(u8 *a, void *b);

u8 *func_ov008_0215c13c(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    Unk1 *puVar5;
    Loc loc;

    func_0208e2ec(param_1);
    puVar1 = func_0208f390(param_1, 0);
    iVar2  = func_0208c184(param_1, 0);
    puVar3 = func_0208f390(param_1, iVar2);
    func_0208b978(param_1);
    iVar2                                 = func_0208bcd8(param_1, 0);
    ((Obj *) data_ov008_0215c600)->unk_08 = iVar2;
    iVar2                                 = func_0208bcd8(param_1, 4);
    ((Obj *) data_ov008_0215c600)->unk_0c = iVar2;
    iVar2                                 = func_0208bcd8(param_1, 0x7b);
    ((Obj *) data_ov008_0215c600)->unk_10 = iVar2;
    func_0208f2d4();
    func_0208e13c(loc.a);
    loc.b  = (u32) func_ov008_0215c4dc;
    puVar4 = func_0208e0a4(param_1, loc.a);
    iVar2  = (s32) func_0208f5bc(puVar4, 0);
    puVar5 = (Unk1 *) func_0208fa54(param_1, 0x88, puVar3);
    func_0208f4dc((u8 *) iVar2, (u8 *) puVar5);
    puVar5                                = (Unk1 *) func_0208fa54(param_1, 0x8c, puVar1);
    puVar5->unk_88                        = 0;
    ((Obj *) data_ov008_0215c600)->unk_04 = (u8 *) puVar5;
    func_0208f4dc((u8 *) iVar2, (u8 *) puVar5);
    func_0208f738((u8 *) puVar5, 0x2108);
    func_0208f9a0((u8 *) puVar5, param_1, 1);
    func_0208f958((u8 *) puVar5, param_1, 1);
    func_0208f7a0((u8 *) puVar5, (s32) func_0208b93c(data_ov008_0215c5e0));
    *(puVar5->unk_7c) = 0;
    func_0208f498((u8 *) puVar5, (void *) func_ov008_0215c2c4);
    return puVar4;
}
