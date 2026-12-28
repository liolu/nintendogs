/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov020_0215c3a0[];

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

extern void func_ov020_0215c228(void);
extern void func_ov020_0215c21c(void);

extern void func_020b4e80(u8 *p);
extern u8 *func_020b5f24(u8 *p, s32 a);
extern s32 func_020b2d0c(u8 *p, s32 a);
extern void func_020b2500(u8 *p);
extern s32 func_020b2860(u8 *p, s32 a);
extern void func_ov004_0216e804(u8 *p);
extern void func_ov004_0216e61c(u8 *p);
extern void func_020b5e68(void);
extern void func_020b4cd0(u16 *a);
extern u8 *func_020b4c38(u8 *p, u16 *a);
extern s32 func_020b6150(u8 *p, s32 a);
extern u8 *func_020b65e8(u8 *p, s32 a, s32 b);
extern void func_020b6070(s32 a, s32 b);
extern void func_020b62cc(u8 *p, s32 a);
extern void func_020b6534(u8 *p, u8 *q, s32 a);
extern void func_020b64ec(u8 *p, u8 *q, s32 a);
extern s32 func_020b24c4(u32 a);
extern void func_020b6334(u8 *p, s32 a);
extern void func_020b602c(u8 *p, u32 a);
extern void func_ov004_0216e600(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov020_0215c07c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_020b4e80(param_1);
    puVar1 = func_020b5f24(param_1, 0);
    iVar2  = func_020b2d0c(param_1, 0);
    puVar3 = func_020b5f24(param_1, iVar2);
    func_020b2500(param_1);
    ((Obj *) data_ov020_0215c3c0)->unk_08 = func_020b2860(param_1, 0);
    ((Obj *) data_ov020_0215c3c0)->unk_0c = func_020b2860(param_1, 4);
    ((Obj *) data_ov020_0215c3c0)->unk_10 = func_020b2860(param_1, 0x7b);
    func_ov004_0216e804(param_1);
    func_ov004_0216e61c(param_1);
    func_020b5e68();
    func_020b4cd0(auStack_28);
    local_24[0] = (u32) func_ov020_0215c228;
    puVar4      = func_020b4c38(param_1, auStack_28);
    iVar2       = func_020b6150(puVar4, 0);
    puVar5      = func_020b65e8(param_1, 0x88, (s32) puVar3);
    func_020b6070(iVar2, (s32) puVar5);
    puVar5                                = func_020b65e8(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov020_0215c3c0)->unk_04 = puVar5;
    func_020b6070(iVar2, (s32) puVar5);
    func_020b62cc(puVar5, 0x2108);
    func_020b6534(puVar5, param_1, 1);
    func_020b64ec(puVar5, param_1, 1);
    iVar2 = func_020b24c4((u32) data_ov020_0215c3a0);
    func_020b6334(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_020b602c(puVar5, (u32) func_ov020_0215c21c);
    func_ov004_0216e600(puVar4);
    return puVar4;
}
