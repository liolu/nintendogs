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
extern u8 *func_0208a0fc(s32 a, u32 b, u8 *c);
extern void func_0205ebd4(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_0207d86c(s32 a);
extern void func_0207d8c0(u8 *a, u8 *b);
extern void func_02073184(u32 a, u32 b);
extern void func_02073114(u32 a, u32 b);
extern void func_020731d4(u32 a, u32 b);

void func_ov006_02161350(s32 *param_1) {
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    Unk1 *iVar5;

    iVar2               = (u32) func_020038a8((s32) param_1, 0x188);
    v84                 = data_ov006_02161f44;
    data_ov006_02162184 = (u8 *) iVar2;
    puVar3              = func_0208a0fc((s32) param_1, v84, data_ov006_02161f4c);
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161f64, data_ov006_02161f44);
    iVar2                                  = func_0207d86c((s32) acStack_48);
    ((Obj *) data_ov006_02162184)->unk_158 = iVar2;
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161f74, data_ov006_02161f44);
    iVar2                                  = func_0207d86c((s32) acStack_48);
    ((Obj *) data_ov006_02162184)->unk_15c = iVar2;
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161f8c, data_ov006_02161f44);
    iVar2                                  = func_0207d86c((s32) acStack_48);
    ((Obj *) data_ov006_02162184)->unk_160 = iVar2;
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161fa0, data_ov006_02161f44);
    iVar2                                  = func_0207d86c((s32) acStack_48);
    ((Obj *) data_ov006_02162184)->unk_164 = iVar2;
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161fb4, data_ov006_02161f44);
    iVar2                                  = func_0207d86c((s32) acStack_48);
    ((Obj *) data_ov006_02162184)->unk_168 = iVar2;
    func_0205ebd4((s32) acStack_48, 0x40, data_ov006_02161fc8, data_ov006_02161f44);
    iVar2          = func_0207d86c((s32) acStack_48);
    iVar5          = (Unk1 *) data_ov006_02162184;
    iVar5->unk_16c = iVar2;
    func_0207d8c0(puVar3, (u8 *) iVar5);
    func_02073184(((Obj *) data_ov006_02162184)->unk_160, (u32) (data_ov006_02162184 + 0x170));
    func_02073114(((Obj *) data_ov006_02162184)->unk_164, (u32) (data_ov006_02162184 + 0x174));
    func_02073184(((Obj *) data_ov006_02162184)->unk_168, (u32) (data_ov006_02162184 + 0x178));
    func_020731d4(((Obj *) data_ov006_02162184)->unk_16c, (u32) (data_ov006_02162184 + 0x17c));
    *data_ov006_02162184                   = 0;
    ((Obj *) data_ov006_02162184)->unk_180 = 0;
    ((Obj *) data_ov006_02162184)->unk_184 = 0;
}
