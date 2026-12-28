/* compiler: 1.2/base */
/* func_0200ec20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *func_01ffda04(s32 i);
extern s32 func_0203e95c(u8 *p);
extern s32 func_0203e8c0(u8 *p);
extern void func_02030f94(u8 *p, u32 *q);
extern s32 func_0203c008(u8 *p, s32 i);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 v);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern void func_020392d8(u8 *p);

void func_0201851c(u8 *param_1) {
    s32 bVar1;
    u8 *iVar2;
    s32 iVar3;
    u32 uVar5;
    u32 uVar4;

    uVar5                      = 0;
    uVar4                      = 0xffffffff;
    *(u16 *) (param_1 + 0x114) = *(u16 *) (param_1 + 0x114) + 1;
    *(u32 *) (param_1 + 0x26c) = 0;
    *(u32 *) (param_1 + 0x270) = 0;
    *(u32 *) (param_1 + 0x274) = 0;
    do {
        if (uVar5 != (u32) (s32) * (s8 *) (param_1 + 0x88)) {
            iVar2 = func_01ffda04(uVar5);
            if (iVar2 != NULL) {
                iVar3 = func_0203e95c(iVar2);
                if (iVar3 != 0 || (iVar3 = func_0203e8c0(iVar2), iVar3 != 0)) {
                    func_02030f94(iVar2, (u32 *) (param_1 + 0x26c));
                    bVar1 = func_0203c008(param_1, uVar5);
                    if (bVar1 != 0) {
                        uVar4 = uVar5;
                    }
                }
            }
        }
        uVar5 = (u32) (s32) (s16) (uVar5 + 1);
    } while ((s32) uVar5 < 3);
    func_02042854(param_1);
    func_02040934(param_1, 0x392);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 == 0) {
        if (*(s8 *) (param_1 + 0xb9) != 0 && uVar4 == 0xffffffff && *(u16 *) (param_1 + 0x114) <= 200) {
            return;
        }
        func_020392d8(param_1);
    }
}
