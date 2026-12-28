/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov006_0216537c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *func_020038b8(s32 a, s32 b);
extern u8 *func_0208c4d8(s32 a, u32 b, u8 *c);
extern void func_0205f050(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_0207e5f0(s32 a);
extern void func_0207e644(u8 *a, u8 *b);
extern void func_02073e80(u32 a, u32 b);
extern void func_02073e10(u32 a, u32 b);
extern void func_02073ed0(u32 a, u32 b);

void func_ov006_021651dc(s32 *param_1) {
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    Unk1 *iVar5;

    iVar2               = (u32) func_020038b8((s32) param_1, 0x188);
    v84                 = data_ov006_02165de4;
    data_ov006_02166024 = (u8 *) iVar2;
    puVar3              = func_0208c4d8((s32) param_1, v84, data_ov006_02165dec);
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e04, data_ov006_02165de4);
    iVar2                                  = func_0207e5f0((s32) acStack_48);
    ((Obj *) data_ov006_02166024)->unk_158 = iVar2;
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e14, data_ov006_02165de4);
    iVar2                                  = func_0207e5f0((s32) acStack_48);
    ((Obj *) data_ov006_02166024)->unk_15c = iVar2;
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e2c, data_ov006_02165de4);
    iVar2                                  = func_0207e5f0((s32) acStack_48);
    ((Obj *) data_ov006_02166024)->unk_160 = iVar2;
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e40, data_ov006_02165de4);
    iVar2                                  = func_0207e5f0((s32) acStack_48);
    ((Obj *) data_ov006_02166024)->unk_164 = iVar2;
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e54, data_ov006_02165de4);
    iVar2                                  = func_0207e5f0((s32) acStack_48);
    ((Obj *) data_ov006_02166024)->unk_168 = iVar2;
    func_0205f050((s32) acStack_48, 0x40, data_ov006_02165e68, data_ov006_02165de4);
    iVar2          = func_0207e5f0((s32) acStack_48);
    iVar5          = (Unk1 *) data_ov006_02166024;
    iVar5->unk_16c = iVar2;
    func_0207e644(puVar3, (u8 *) iVar5);
    func_02073e80(((Obj *) data_ov006_02166024)->unk_160, (u32) (data_ov006_02166024 + 0x170));
    func_02073e10(((Obj *) data_ov006_02166024)->unk_164, (u32) (data_ov006_02166024 + 0x174));
    func_02073e80(((Obj *) data_ov006_02166024)->unk_168, (u32) (data_ov006_02166024 + 0x178));
    func_02073ed0(((Obj *) data_ov006_02166024)->unk_16c, (u32) (data_ov006_02166024 + 0x17c));
    *data_ov006_02166024                   = 0;
    ((Obj *) data_ov006_02166024)->unk_180 = 0;
    ((Obj *) data_ov006_02166024)->unk_184 = 0;
}
