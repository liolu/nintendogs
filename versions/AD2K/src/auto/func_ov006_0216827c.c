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

extern u8 *func_020869ec(s32 a, s32 b);
extern u8 *func_0208cfcc(s32 a, u32 b, u8 *c);
extern void func_0205a120(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_02079698(s32 a);
extern void func_020796ec(u8 *a, u8 *b);
extern void func_0206eee0(u32 a, u32 b);
extern void func_0206ee70(u32 a, u32 b);
extern void func_0206ef30(u32 a, u32 b);

void func_ov006_0216827c(s32 *param_1) {
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    Unk1 *iVar5;

    iVar2               = (u32) func_020869ec((s32) param_1, 0x188);
    v84                 = data_ov006_02168e84;
    data_ov006_021690c4 = (u8 *) iVar2;
    puVar3              = func_0208cfcc((s32) param_1, v84, data_ov006_02168e8c);
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168ea4, data_ov006_02168e84);
    iVar2                                  = func_02079698((s32) acStack_48);
    ((Obj *) data_ov006_021690c4)->unk_158 = iVar2;
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168eb4, data_ov006_02168e84);
    iVar2                                  = func_02079698((s32) acStack_48);
    ((Obj *) data_ov006_021690c4)->unk_15c = iVar2;
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168ecc, data_ov006_02168e84);
    iVar2                                  = func_02079698((s32) acStack_48);
    ((Obj *) data_ov006_021690c4)->unk_160 = iVar2;
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168ee0, data_ov006_02168e84);
    iVar2                                  = func_02079698((s32) acStack_48);
    ((Obj *) data_ov006_021690c4)->unk_164 = iVar2;
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168ef4, data_ov006_02168e84);
    iVar2                                  = func_02079698((s32) acStack_48);
    ((Obj *) data_ov006_021690c4)->unk_168 = iVar2;
    func_0205a120((s32) acStack_48, 0x40, data_ov006_02168f08, data_ov006_02168e84);
    iVar2          = func_02079698((s32) acStack_48);
    iVar5          = (Unk1 *) data_ov006_021690c4;
    iVar5->unk_16c = iVar2;
    func_020796ec(puVar3, (u8 *) iVar5);
    func_0206eee0(((Obj *) data_ov006_021690c4)->unk_160, (u32) (data_ov006_021690c4 + 0x170));
    func_0206ee70(((Obj *) data_ov006_021690c4)->unk_164, (u32) (data_ov006_021690c4 + 0x174));
    func_0206eee0(((Obj *) data_ov006_021690c4)->unk_168, (u32) (data_ov006_021690c4 + 0x178));
    func_0206ef30(((Obj *) data_ov006_021690c4)->unk_16c, (u32) (data_ov006_021690c4 + 0x17c));
    *data_ov006_021690c4                   = 0;
    ((Obj *) data_ov006_021690c4)->unk_180 = 0;
    ((Obj *) data_ov006_021690c4)->unk_184 = 0;
}
