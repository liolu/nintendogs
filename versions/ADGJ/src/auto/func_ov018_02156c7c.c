/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov020_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov018_02156fa0[];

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

extern void func_ov018_02156e28(void);
extern void func_ov018_02156e1c(void);

extern void func_020fde5c(u8 *p);
extern u8 *func_020fef00(u8 *p, s32 a);
extern s32 func_020fc10c(u8 *p, s32 a);
extern void func_020fbb0c(u8 *p);
extern s32 func_020fbdb4(u8 *p, s32 a);
extern void func_ov003_02169300(u8 *p);
extern void func_ov003_02169118(u8 *p);
extern void func_020fee44(void);
extern void func_020fdcac(u16 *a);
extern u8 *func_020fdc14(u8 *p, u16 *a);
extern s32 func_020ff12c(u8 *p, s32 a);
extern u8 *func_020ff5c4(u8 *p, s32 a, s32 b);
extern void func_020ff04c(s32 a, s32 b);
extern void func_020ff2a8(u8 *p, s32 a);
extern void func_020ff510(u8 *p, u8 *q, s32 a);
extern void func_020ff4c8(u8 *p, u8 *q, s32 a);
extern s32 func_020fbad0(u32 a);
extern void func_020ff310(u8 *p, s32 a);
extern void func_020ff008(u8 *p, u32 a);
extern void func_ov003_021690fc(u8 *p);

static inline u32 SwapByte(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

u8 *func_ov018_02156c7c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *puVar1;
    s32 iVar2;
    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u16 auStack_28[2];
    vu32 local_24[2];

    func_020fde5c(param_1);
    puVar1 = func_020fef00(param_1, 0);
    iVar2  = func_020fc10c(param_1, 0);
    puVar3 = func_020fef00(param_1, iVar2);
    func_020fbb0c(param_1);
    ((Obj *) data_ov018_02156fc0)->unk_08 = func_020fbdb4(param_1, 0);
    ((Obj *) data_ov018_02156fc0)->unk_0c = func_020fbdb4(param_1, 4);
    ((Obj *) data_ov018_02156fc0)->unk_10 = func_020fbdb4(param_1, 0x7a);
    func_ov003_02169300(param_1);
    func_ov003_02169118(param_1);
    func_020fee44();
    func_020fdcac(auStack_28);
    local_24[0] = (u32) func_ov018_02156e28;
    puVar4      = func_020fdc14(param_1, auStack_28);
    iVar2       = func_020ff12c(puVar4, 0);
    puVar5      = func_020ff5c4(param_1, 0x88, (s32) puVar3);
    func_020ff04c(iVar2, (s32) puVar5);
    puVar5                                = func_020ff5c4(param_1, 0x8c, (s32) puVar1);
    ((Unk1 *) puVar5)->unk_88             = 0;
    ((Obj *) data_ov018_02156fc0)->unk_04 = puVar5;
    func_020ff04c(iVar2, (s32) puVar5);
    func_020ff2a8(puVar5, 0x2108);
    func_020ff510(puVar5, param_1, 1);
    func_020ff4c8(puVar5, param_1, 1);
    iVar2 = func_020fbad0((u32) data_ov018_02156fa0);
    func_020ff310(puVar5, iVar2);
    SwapByte(((Unk1 *) puVar5)->unk_7c, 0);
    func_020ff008(puVar5, (u32) func_ov018_02156e1c);
    func_ov003_021690fc(puVar4);
    return puVar4;
}
