/* compiler: 1.2/base */
/* func_020873d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02088ad4(s32 *p);
extern s32 func_02088850(s32 *p, u8 *a, s32 b, s32 c, s32 d);
extern s64 func_02088600(s32 *p, u32 a, u32 b);
extern s64 func_0206d0e8(u32 *p, s32 a, u32 b);
extern void func_0208873c(s32 *p, u32 hi);
extern void func_020884b8(void);

u32 func_02087bcc(u8 *param_1, u32 param_2, u32 param_3) {
    s32 aiStack_5c[18];
    u32 uVar6;
    s32 iVar1;
    u32 uVar2;
    u32 uVar3;
    u32 *puVar5;
    s64 uVar7;
    s64 uVar8;
    u8 *tp;
    s32 s20;
    s32 s28;
    s32 s24;

    tp    = (u8 *) (*(u32 *) (param_1 + 0x30) + *(u32 *) (param_1 + 0x38));
    tp    = tp + 32;
    uVar6 = ((u32) tp + 31) & 0xffffffe0;
    if (uVar6 <= param_3) {
        puVar5 = (u32 *) ((param_2 + 0x1f) & 0xffffffe0);
        func_02088ad4(aiStack_5c);
        s20   = *(s32 *) (param_1 + 0x2c);
        iVar1 = func_02088850(aiStack_5c, param_1, s20, s20 + *(s32 *) (param_1 + 0x30), -1);
        if (iVar1 != 0) {
            uVar7 = func_02088600(aiStack_5c, (u32) puVar5, *(u32 *) (param_1 + 0x30));
            uVar2 = (u32) (uVar7 >> 32);
            if ((s32) uVar7 < 0) {
                uVar3 = *(u32 *) (param_1 + 0x30);
                uVar8 = func_0206d0e8(puVar5, 0, uVar3);
                uVar2 = (u32) (uVar8 >> 32);
            }
            func_0208873c(aiStack_5c, uVar2);
        }
        *(u32 **) (param_1 + 0x2c) = puVar5;
        s24                        = *(s32 *) (param_1 + 0x30);
        s28                        = *(s32 *) (param_1 + 0x34);
        puVar5                     = (u32 *) ((u8 *) puVar5 + s24);
        iVar1                      = func_02088850(aiStack_5c, param_1, s28, s28 + *(s32 *) (param_1 + 0x38), -1);
        if (iVar1 != 0) {
            uVar7 = func_02088600(aiStack_5c, (u32) puVar5, *(u32 *) (param_1 + 0x38));
            uVar2 = (u32) (uVar7 >> 32);
            if ((s32) uVar7 < 0) {
                uVar3 = *(u32 *) (param_1 + 0x38);
                uVar8 = func_0206d0e8(puVar5, 0, uVar3);
                uVar2 = (u32) (uVar8 >> 32);
            }
            func_0208873c(aiStack_5c, uVar2);
        }
        *(u32 **) (param_1 + 0x34) = puVar5;
        *(u32 *) (param_1 + 0x44)  = param_2;
        *(u32 *) (param_1 + 0x50)  = (u32) func_020884b8;
        *(u32 *) (param_1 + 0x1c)  = *(u32 *) (param_1 + 0x1c) | 4;
    }
    return uVar6;
}
