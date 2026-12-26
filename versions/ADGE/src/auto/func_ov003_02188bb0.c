/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" -pragma "opt_common_subs off" */
/* func_ov003_0218ab10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da80;
extern u8 *data_0215a064;
extern u8 *data_0215a04c;
extern u16 data_ov003_021987fc[];
typedef struct { u16 w[5]; } T5H;

extern void func_ov003_0218a244(u8 *p, s32 a);
extern void func_ov003_0218a0f0(u8 *p, s32 a);
extern s32 func_02028120(u8 *p);
extern s32 func_02114564(u32 a, s32 *b, s32 c);
extern void func_020142a4(u8 *p, s32 a);
extern s32 func_02022e04(u8 *p, s32 a);
extern void func_02029248(u8 *p);
extern s32 func_020234f8(u8 *p, s32 a, s32 b);
extern void func_0203df68(u8 *p, s32 a);
extern void func_02028ec4(u8 *p, s32 a, s32 b);
extern s32 func_0202c55c(u8 *p, s32 a);
extern s32 func_0203614c(u8 *p);
extern s32 func_0202a520(u8 *p);
extern void func_ov003_0218c400(u8 *p, s32 a);
extern s32 func_02021ff0(s32 a);
extern void func_0202937c(u8 *p, s32 a);
extern void func_0202a0bc(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern s32 func_020298c0(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_0202df7c(u8 *p);
extern void func_ov003_02189ca8(u8 *p, s32 a);
extern s32 func_0202db08(u8 *p, s32 a);
extern s32 func_0202ed48(u8 *p, s32 a, s32 b);
extern void func_02029874(u8 *p, s32 a);



void func_ov003_02188bb0(u8 *param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5, s8 param_6)
{
    s32 qq;
    s32 iVar4;
    s32 uVar5;
    u16 auStack_28[5];
    int iVar3;
    s64 lVar1;
    u16 uT;
    s32 bVar2;

    uVar5 = 7;
    func_ov003_0218a244(param_1, param_6);
    func_ov003_0218a0f0(param_1, 1);
    iVar3 = func_02028120(param_1);
    iVar4 = func_02028120(param_1);
    lVar1 = (s64)iVar4 * (s64)iVar3 + 0x800;
    qq = (s32)(lVar1 >> 12);
    iVar3 = func_02114564((u32)data_0214da80, param_4, (s32)(((s64)qq * (s64)param_5 + 0x800) >> 12));
    if (0 == iVar3) {
        *(u16 *)(param_1 + 0x11c) = (u16)(*(u16 *)(param_1 + 0x11c) + 1);
    } else {
        *(u16 *)(param_1 + 0x11c) = 0;
    }
    iVar4 = *(s32 *)(data_0215a064 + 0x94);
    iVar3 = *(s32 *)(data_0215a064 + 0x98);
    if (iVar3 <= 0) {
        iVar3 = -iVar3;
    }
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar4 + iVar3 > 2) {
        *(u16 *)(param_1 + 0x11e) = (u16)(*(u16 *)(param_1 + 0x11e) + 1);
    } else {
        if (*(u16 *)(param_1 + 0x11e) != 0) {
            *(u16 *)(param_1 + 0x11e) = (u16)(*(u16 *)(param_1 + 0x11e) - 1);
        }
    }
    func_ov003_02189ca8(param_1, param_2);
    if (*(u16 *)(param_1 + 0x11c) <= 2) {
        *(u8 *)(param_1 + 0xb9) = (u8)(1);
    } else {
        *(u8 *)(param_1 + 0xb9) = (0);
    }
    if (1 == param_2) {
        uVar5 = 3;
    }
    *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 1;
    if (*(u16 *)(param_1 + 0x11e) > 40) {
        func_020142a4(param_1, param_6);
    }
    bVar2 = func_02022e04(param_1, 1);
    if (0 != bVar2) {
        if (*(u16 *)data_0215a04c != 17) {
            iVar3 = func_020234f8(param_1, (u16)(*(s16 *)(0xf0 + param_1) - 12), *(u8 *)(param_1 + 0xa5));
            func_0203df68(param_1, iVar3);
            func_02028ec4(param_1, 14, (u8)(param_2 + 1));
        } else {
            func_02029248(param_1);
        }
    }
    iVar3 = func_0202c55c(param_1, param_2);
    if (iVar3 != 0) {
        return;
    }
    bVar2 = func_0203614c(param_1);
    if (bVar2 == 0 || (iVar3 = func_0202a520(param_1), iVar3 != 0)) {
        func_ov003_0218c400(param_1, param_2);
        return;
    }
    iVar3 = func_02021ff0(*(s8 *)(param_1 + 0x88));
    if (iVar3 != 0) {
        func_0202937c(param_1, param_2);
        return;
    }
    if (*(u16 *)(0xfc + param_1) == 2 && *(u16 *)(param_1 + 0x11c) != 0) {
        func_0202a0bc(param_1);
        func_0203e5e8(param_1, (s16)(0x13d + param_2));
        return;
    }
    if (*(u16 *)(param_1 + 0x11c) > 20 || ((*(u16 *)0x04000304 & 0x8000) >> 15) != 0) {
        func_0203e5e8(param_1, (s16)(param_2 + 0xec));
        return;
    }
    if (((*(u16 *)(data_0215a064 + 0x84) & 2) != 0 || *(u16 *)(0x11c + param_1) > 1)
        && (iVar3 = func_020298c0(param_1, param_2, param_3, uVar5)) != 0) {
        return;
    }
    iVar3 = func_0202df7c(param_1);
    if (0 != iVar3) {
        bVar2 = 0;
    } else {
        s32 cnt488;
        cnt488 = *(s32 *)(param_1 + 0x488);
        *(T5H *)auStack_28 = *(T5H *)data_ov003_021987fc;
        uT = auStack_28[*(s8 *)(0x8e + param_1)];
        switch (*(s8 *)(0x8b + param_1)) {
        case 5:
            uT = (u16)(300 + uT);
            break;
        case 4:
            uT = (uT + 300);
            break;
        case 1:
        case 2:
            uT = (uT - 300);
            break;
        default:
            break;
        }
        if (*(u16 *)data_0215a04c == 10) {
            uT = (uT - 300);
        }
        bVar2 = (cnt488 > (s32)uT);
    }
    if (bVar2 != 0) {
        switch ((int)param_2) {
        case 5:
            func_0203e5e8(param_1, 0x381);
            return;
        case 6:
            func_0203e5e8(param_1, 0x382);
            return;
        case 7:
            func_0203e5e8(param_1, 0x383);
            return;
        case 8:
            func_0203e5e8(param_1, 900);
            return;
        }
        func_0203e5e8(param_1, 0x385);
        return;
    }
    if (*(u16 *)(param_1 + 0x11c) > 2 && func_0202db08(param_1, param_2) != 0) {
        return;
    }
    if (func_0202ed48(param_1, param_2, *(u16 *)(param_1 + 0x11e)) != 0) {
        return;
    }
    func_02029874(param_1, param_2);
}
