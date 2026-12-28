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

extern u8 *func_02003928(s32 a, s32 b);
extern u8 *func_0208c674(s32 a, u32 b, u8 *c);
extern void func_0205f0c0(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_0207e638(s32 a);
extern void func_0207e68c(u8 *a, u8 *b);
extern void func_02073e80(u32 a, u32 b);
extern void func_02073e10(u32 a, u32 b);
extern void func_02073ed0(u32 a, u32 b);

void func_ov006_0216529c(s32 *param_1) {
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    Unk1 *iVar5;

    iVar2               = (u32) func_02003928((s32) param_1, 0x188);
    v84                 = data_ov006_02165ea4;
    data_ov006_021660e4 = (u8 *) iVar2;
    puVar3              = func_0208c674((s32) param_1, v84, data_ov006_02165eac);
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165ec4, data_ov006_02165ea4);
    iVar2                                  = func_0207e638((s32) acStack_48);
    ((Obj *) data_ov006_021660e4)->unk_158 = iVar2;
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165ed4, data_ov006_02165ea4);
    iVar2                                  = func_0207e638((s32) acStack_48);
    ((Obj *) data_ov006_021660e4)->unk_15c = iVar2;
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165eec, data_ov006_02165ea4);
    iVar2                                  = func_0207e638((s32) acStack_48);
    ((Obj *) data_ov006_021660e4)->unk_160 = iVar2;
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165f00, data_ov006_02165ea4);
    iVar2                                  = func_0207e638((s32) acStack_48);
    ((Obj *) data_ov006_021660e4)->unk_164 = iVar2;
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165f14, data_ov006_02165ea4);
    iVar2                                  = func_0207e638((s32) acStack_48);
    ((Obj *) data_ov006_021660e4)->unk_168 = iVar2;
    func_0205f0c0((s32) acStack_48, 0x40, data_ov006_02165f28, data_ov006_02165ea4);
    iVar2          = func_0207e638((s32) acStack_48);
    iVar5          = (Unk1 *) data_ov006_021660e4;
    iVar5->unk_16c = iVar2;
    func_0207e68c(puVar3, (u8 *) iVar5);
    func_02073e80(((Obj *) data_ov006_021660e4)->unk_160, (u32) (data_ov006_021660e4 + 0x170));
    func_02073e10(((Obj *) data_ov006_021660e4)->unk_164, (u32) (data_ov006_021660e4 + 0x174));
    func_02073e80(((Obj *) data_ov006_021660e4)->unk_168, (u32) (data_ov006_021660e4 + 0x178));
    func_02073ed0(((Obj *) data_ov006_021660e4)->unk_16c, (u32) (data_ov006_021660e4 + 0x17c));
    *data_ov006_021660e4                   = 0;
    ((Obj *) data_ov006_021660e4)->unk_180 = 0;
    ((Obj *) data_ov006_021660e4)->unk_184 = 0;
}
