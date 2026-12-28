/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov020_0215f440[];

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

extern void func_ov020_0215f2c8(void);
extern void func_ov020_0215f2bc(void);

extern void func_0208eb98(u8 *p);
extern u8 *func_0208fc3c(u8 *p, s32 a);
extern s32 func_0208cbf4(u8 *p, s32 a);
extern void func_0208c3e8(u8 *p);
extern s32 func_0208c748(u8 *p, s32 a);
extern void func_ov004_021718a4(u8 *p);
extern void func_ov004_021716bc(u8 *p);
extern void func_0208fb80(void);
extern void func_0208e9e8(u16 *a);
extern u8 *func_0208e950(u8 *p, u16 *a);
extern s32 func_0208fe68(u8 *p, s32 a);
extern u8 *func_02090300(u8 *p, s32 a, s32 b);
extern void func_0208fd88(s32 a, s32 b);
extern void func_0208ffe4(u8 *p, s32 a);
extern void func_0209024c(u8 *p, u8 *q, s32 a);
extern void func_02090204(u8 *p, u8 *q, s32 a);
extern s32 func_0208c3ac(u32 a);
extern void func_0209004c(u8 *p, s32 a);
extern void func_0208fd44(u8 *p, u32 a);
extern void func_ov004_021716a0(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov020_0215f11c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_0208eb98(param_1);
    puVar1 = func_0208fc3c(param_1, 0);
    iVar2  = func_0208cbf4(param_1, 0);
    puVar3 = func_0208fc3c(param_1, iVar2);
    func_0208c3e8(param_1);
    ((Obj *) data_ov020_0215f460)->unk_08 = func_0208c748(param_1, 0);
    ((Obj *) data_ov020_0215f460)->unk_0c = func_0208c748(param_1, 4);
    ((Obj *) data_ov020_0215f460)->unk_10 = func_0208c748(param_1, 0x7b);
    func_ov004_021718a4(param_1);
    func_ov004_021716bc(param_1);
    func_0208fb80();
    func_0208e9e8(auStack_28);
    local_24[0] = (u32) func_ov020_0215f2c8;
    puVar4      = func_0208e950(param_1, auStack_28);
    iVar2       = func_0208fe68(puVar4, 0);
    puVar5      = func_02090300(param_1, 0x88, (s32) puVar3);
    func_0208fd88(iVar2, (s32) puVar5);
    puVar5                                = func_02090300(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov020_0215f460)->unk_04 = puVar5;
    func_0208fd88(iVar2, (s32) puVar5);
    func_0208ffe4(puVar5, 0x2108);
    func_0209024c(puVar5, param_1, 1);
    func_02090204(puVar5, param_1, 1);
    iVar2 = func_0208c3ac((u32) data_ov020_0215f440);
    func_0209004c(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_0208fd44(puVar5, (u32) func_ov020_0215f2bc);
    func_ov004_021716a0(puVar4);
    return puVar4;
}
