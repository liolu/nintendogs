/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov019_02158160[];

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

extern void func_ov019_02157fe8(void);
extern void func_ov019_02157fdc(void);

extern void func_020c3d00(u8 *p);
extern u8 *func_020c4da4(u8 *p, s32 a);
extern s32 func_020c1fb0(u8 *p, s32 a);
extern void func_020c19b0(u8 *p);
extern s32 func_020c1c58(u8 *p, s32 a);
extern void func_ov003_0216a4c0(u8 *p);
extern void func_ov003_0216a2d8(u8 *p);
extern void func_020c4ce8(void);
extern void func_020c3b50(u16 *a);
extern u8 *func_020c3ab8(u8 *p, u16 *a);
extern s32 func_020c4fd0(u8 *p, s32 a);
extern u8 *func_020c5468(u8 *p, s32 a, s32 b);
extern void func_020c4ef0(s32 a, s32 b);
extern void func_020c514c(u8 *p, s32 a);
extern void func_020c53b4(u8 *p, u8 *q, s32 a);
extern void func_020c536c(u8 *p, u8 *q, s32 a);
extern s32 func_020c1974(u32 a);
extern void func_020c51b4(u8 *p, s32 a);
extern void func_020c4eac(u8 *p, u32 a);
extern void func_ov003_0216a2bc(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov019_02157e3c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_020c3d00(param_1);
    puVar1 = func_020c4da4(param_1, 0);
    iVar2  = func_020c1fb0(param_1, 0);
    puVar3 = func_020c4da4(param_1, iVar2);
    func_020c19b0(param_1);
    ((Obj *) data_ov019_02158180)->unk_08 = func_020c1c58(param_1, 0);
    ((Obj *) data_ov019_02158180)->unk_0c = func_020c1c58(param_1, 4);
    ((Obj *) data_ov019_02158180)->unk_10 = func_020c1c58(param_1, 0x7a);
    func_ov003_0216a4c0(param_1);
    func_ov003_0216a2d8(param_1);
    func_020c4ce8();
    func_020c3b50(auStack_28);
    local_24[0] = (u32) func_ov019_02157fe8;
    puVar4      = func_020c3ab8(param_1, auStack_28);
    iVar2       = func_020c4fd0(puVar4, 0);
    puVar5      = func_020c5468(param_1, 0x88, (s32) puVar3);
    func_020c4ef0(iVar2, (s32) puVar5);
    puVar5                                = func_020c5468(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov019_02158180)->unk_04 = puVar5;
    func_020c4ef0(iVar2, (s32) puVar5);
    func_020c514c(puVar5, 0x2108);
    func_020c53b4(puVar5, param_1, 1);
    func_020c536c(puVar5, param_1, 1);
    iVar2 = func_020c1974((u32) data_ov019_02158160);
    func_020c51b4(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_020c4eac(puVar5, (u32) func_ov019_02157fdc);
    func_ov003_0216a2bc(puVar4);
    return puVar4;
}
