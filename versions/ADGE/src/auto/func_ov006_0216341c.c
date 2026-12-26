/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov006_0216537c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02164024;
extern u8 *data_ov006_02164264;
extern u8 data_ov006_0216402c[];
extern u8 data_ov006_02164044[];
extern u8 data_ov006_02164054[];
extern u8 data_ov006_0216406c[];
extern u8 data_ov006_02164080[];
extern u8 data_ov006_02164094[];
extern u8 data_ov006_021640a8[];
extern u8 *func_020038a8(s32 a, s32 b);
extern u8 *func_020c78f4(s32 a, u32 b, u8 *c);
extern void func_0205ece8(s32 a, s32 b, u8 *c, u32 d);
extern u32 func_0207e0d0(s32 a);
extern void func_0207e124(u8 *a, u8 *b);
extern void func_020739e8(u32 a, u32 b);
extern void func_02073978(u32 a, u32 b);
extern void func_02073a38(u32 a, u32 b);

void func_ov006_0216341c(s32 *param_1)
{
    u8 acStack_48[64];
    u8 *puVar3;
    u32 iVar2;
    u32 v84;
    u8 *iVar5;

    iVar2 = (u32)func_020038a8((s32)param_1, 0x188);
    v84 = data_ov006_02164024;
    data_ov006_02164264 = (u8 *)iVar2;
    puVar3 = func_020c78f4((s32)param_1, v84, data_ov006_0216402c);
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_02164044, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    *(u32 *)(data_ov006_02164264 + 0x158) = iVar2;
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_02164054, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    *(u32 *)(data_ov006_02164264 + 0x15c) = iVar2;
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_0216406c, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    *(u32 *)(data_ov006_02164264 + 0x160) = iVar2;
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_02164080, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    *(u32 *)(data_ov006_02164264 + 0x164) = iVar2;
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_02164094, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    *(u32 *)(data_ov006_02164264 + 0x168) = iVar2;
    func_0205ece8((s32)acStack_48, 0x40, data_ov006_021640a8, data_ov006_02164024);
    iVar2 = func_0207e0d0((s32)acStack_48);
    iVar5 = data_ov006_02164264;
    *(u32 *)(iVar5 + 0x16c) = iVar2;
    func_0207e124(puVar3, iVar5);
    func_020739e8(*(u32 *)(data_ov006_02164264 + 0x160), (u32)(data_ov006_02164264 + 0x170));
    func_02073978(*(u32 *)(data_ov006_02164264 + 0x164), (u32)(data_ov006_02164264 + 0x174));
    func_020739e8(*(u32 *)(data_ov006_02164264 + 0x168), (u32)(data_ov006_02164264 + 0x178));
    func_02073a38(*(u32 *)(data_ov006_02164264 + 0x16c), (u32)(data_ov006_02164264 + 0x17c));
    *data_ov006_02164264 = 0;
    *(u32 *)(data_ov006_02164264 + 0x180) = 0;
    *(u32 *)(data_ov006_02164264 + 0x184) = 0;
}
