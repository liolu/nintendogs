/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov020_0215a600[];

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

extern void func_ov020_0215a488(void);
extern void func_ov020_0215a47c(void);

extern void func_020c9304(u8 *p);
extern u8 *func_020ca3a8(u8 *p, s32 a);
extern s32 func_020c74f0(u8 *p, s32 a);
extern void func_020c6edc(u8 *p);
extern s32 func_020c7184(u8 *p, s32 a);
extern void func_ov004_0216ca64(u8 *p);
extern void func_ov004_0216c87c(u8 *p);
extern void func_020ca2ec(void);
extern void func_020c9154(u16 *a);
extern u8 *func_020c90bc(u8 *p, u16 *a);
extern s32 func_020ca5d4(u8 *p, s32 a);
extern u8 *func_020caa6c(u8 *p, s32 a, s32 b);
extern void func_020ca4f4(s32 a, s32 b);
extern void func_020ca750(u8 *p, s32 a);
extern void func_020ca9b8(u8 *p, u8 *q, s32 a);
extern void func_020ca970(u8 *p, u8 *q, s32 a);
extern s32 func_020c6ea0(u32 a);
extern void func_020ca7b8(u8 *p, s32 a);
extern void func_020ca4b0(u8 *p, u32 a);
extern void func_ov004_0216c860(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov020_0215a2dc(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_020c9304(param_1);
    puVar1 = func_020ca3a8(param_1, 0);
    iVar2  = func_020c74f0(param_1, 0);
    puVar3 = func_020ca3a8(param_1, iVar2);
    func_020c6edc(param_1);
    ((Obj *) data_ov020_0215a620)->unk_08 = func_020c7184(param_1, 0);
    ((Obj *) data_ov020_0215a620)->unk_0c = func_020c7184(param_1, 4);
    ((Obj *) data_ov020_0215a620)->unk_10 = func_020c7184(param_1, 0x7b);
    func_ov004_0216ca64(param_1);
    func_ov004_0216c87c(param_1);
    func_020ca2ec();
    func_020c9154(auStack_28);
    local_24[0] = (u32) func_ov020_0215a488;
    puVar4      = func_020c90bc(param_1, auStack_28);
    iVar2       = func_020ca5d4(puVar4, 0);
    puVar5      = func_020caa6c(param_1, 0x88, (s32) puVar3);
    func_020ca4f4(iVar2, (s32) puVar5);
    puVar5                                = func_020caa6c(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov020_0215a620)->unk_04 = puVar5;
    func_020ca4f4(iVar2, (s32) puVar5);
    func_020ca750(puVar5, 0x2108);
    func_020ca9b8(puVar5, param_1, 1);
    func_020ca970(puVar5, param_1, 1);
    iVar2 = func_020c6ea0((u32) data_ov020_0215a600);
    func_020ca7b8(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_020ca4b0(puVar5, (u32) func_ov020_0215a47c);
    func_ov004_0216c860(puVar4);
    return puVar4;
}
