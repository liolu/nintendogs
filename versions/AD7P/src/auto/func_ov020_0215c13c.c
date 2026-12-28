/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov020_0215c460[];

typedef struct {
    u8 unk_00[0x7c];
    u8 *unk_7c;
    u8 unk_80[0x8];
    u32 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
} Obj;

extern void func_ov020_0215c2e8(void);
extern void func_ov020_0215c2dc(void);

extern void func_0208e2ec(u8 *p);
extern u8 *func_0208f390(u8 *p, s32 a);
extern s32 func_0208c184(u8 *p, s32 a);
extern void func_0208b978(u8 *p);
extern s32 func_0208bcd8(u8 *p, s32 a);
extern void func_ov004_0216e8c4(u8 *p);
extern void func_ov004_0216e6dc(u8 *p);
extern void func_0208f2d4(void);
extern void func_0208e13c(u16 *a);
extern u8 *func_0208e0a4(u8 *p, u16 *a);
extern s32 func_0208f5bc(u8 *p, s32 a);
extern u8 *func_0208fa54(u8 *p, s32 a, s32 b);
extern void func_0208f4dc(s32 a, s32 b);
extern void func_0208f738(u8 *p, s32 a);
extern void func_0208f9a0(u8 *p, u8 *q, s32 a);
extern void func_0208f958(u8 *p, u8 *q, s32 a);
extern s32 func_0208b93c(u32 a);
extern void func_0208f7a0(u8 *p, s32 a);
extern void func_0208f498(u8 *p, u32 a);
extern void func_ov004_0216e6c0(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov020_0215c13c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_0208e2ec(param_1);
    puVar1 = func_0208f390(param_1, 0);
    iVar2  = func_0208c184(param_1, 0);
    puVar3 = func_0208f390(param_1, iVar2);
    func_0208b978(param_1);
    ((Obj *) data_ov020_0215c480)->unk_08 = func_0208bcd8(param_1, 0);
    ((Obj *) data_ov020_0215c480)->unk_0c = func_0208bcd8(param_1, 4);
    ((Obj *) data_ov020_0215c480)->unk_10 = func_0208bcd8(param_1, 0x7b);
    func_ov004_0216e8c4(param_1);
    func_ov004_0216e6dc(param_1);
    func_0208f2d4();
    func_0208e13c(auStack_28);
    local_24[0] = (u32) func_ov020_0215c2e8;
    puVar4      = func_0208e0a4(param_1, auStack_28);
    iVar2       = func_0208f5bc(puVar4, 0);
    puVar5      = func_0208fa54(param_1, 0x88, (s32) puVar3);
    func_0208f4dc(iVar2, (s32) puVar5);
    puVar5                                = func_0208fa54(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov020_0215c480)->unk_04 = puVar5;
    func_0208f4dc(iVar2, (s32) puVar5);
    func_0208f738(puVar5, 0x2108);
    func_0208f9a0(puVar5, param_1, 1);
    func_0208f958(puVar5, param_1, 1);
    iVar2 = func_0208b93c((u32) data_ov020_0215c460);
    func_0208f7a0(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_0208f498(puVar5, (u32) func_ov020_0215c2dc);
    func_ov004_0216e6c0(puVar4);
    return puVar4;
}
