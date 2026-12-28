/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov006_0216537c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16c];
    u32 unk_16c;
} Unk1;

typedef struct {
    u8 unk_00[0x158];
    u32 unk_158;
    u32 unk_15c;
    u32 unk_160;
    u32 unk_164;
    u32 unk_168;
    u32 unk_16c;
    u8 unk_170[0x10];
    u32 unk_180;
    u32 unk_184;
} Obj;

extern u8 *func_020038a8(s32 a, s32 b);
extern u8 *func_020c78f4(s32 a, u32 b, u8 *c);
extern void func_0205ece8(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_0207e0d0(s32 a);
extern void func_0207e124(u8 *a, u8 *b);
extern void func_020739e8(u32 a, u32 b);
extern void func_02073978(u32 a, u32 b);
extern void func_02073a38(u32 a, u32 b);

void func_ov006_0216343c(s32 *param_1) {
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    Unk1 *iVar5;

    iVar2               = (u32) func_020038a8((s32) param_1, 0x188);
    v84                 = data_ov006_02164044;
    data_ov006_02164284 = (u8 *) iVar2;
    puVar3              = func_020c78f4((s32) param_1, v84, data_ov006_0216404c);
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_02164064, data_ov006_02164044);
    iVar2                                  = func_0207e0d0((s32) acStack_48);
    ((Obj *) data_ov006_02164284)->unk_158 = iVar2;
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_02164074, data_ov006_02164044);
    iVar2                                  = func_0207e0d0((s32) acStack_48);
    ((Obj *) data_ov006_02164284)->unk_15c = iVar2;
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_0216408c, data_ov006_02164044);
    iVar2                                  = func_0207e0d0((s32) acStack_48);
    ((Obj *) data_ov006_02164284)->unk_160 = iVar2;
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_021640a0, data_ov006_02164044);
    iVar2                                  = func_0207e0d0((s32) acStack_48);
    ((Obj *) data_ov006_02164284)->unk_164 = iVar2;
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_021640b4, data_ov006_02164044);
    iVar2                                  = func_0207e0d0((s32) acStack_48);
    ((Obj *) data_ov006_02164284)->unk_168 = iVar2;
    func_0205ece8((s32) acStack_48, 0x40, data_ov006_021640c8, data_ov006_02164044);
    iVar2          = func_0207e0d0((s32) acStack_48);
    iVar5          = (Unk1 *) data_ov006_02164284;
    iVar5->unk_16c = iVar2;
    func_0207e124(puVar3, (u8 *) iVar5);
    func_020739e8(((Obj *) data_ov006_02164284)->unk_160, (u32) (data_ov006_02164284 + 0x170));
    func_02073978(((Obj *) data_ov006_02164284)->unk_164, (u32) (data_ov006_02164284 + 0x174));
    func_020739e8(((Obj *) data_ov006_02164284)->unk_168, (u32) (data_ov006_02164284 + 0x178));
    func_02073a38(((Obj *) data_ov006_02164284)->unk_16c, (u32) (data_ov006_02164284 + 0x17c));
    *data_ov006_02164284                   = 0;
    ((Obj *) data_ov006_02164284)->unk_180 = 0;
    ((Obj *) data_ov006_02164284)->unk_184 = 0;
}
