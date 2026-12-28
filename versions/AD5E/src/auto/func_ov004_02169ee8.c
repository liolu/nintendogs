/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216be28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x39c];
    s32 unk_488;
} Obj;

u32 func_020276f8(u8 *p);
s32 func_0203278c(u8 *p, u32 a);
s32 func_0204467c(void);
s32 func_020449c4(s32 a);
void func_0203e5e8(u8 *p, u32 a);
void func_02027f30(u8 *p, u32 a, u32 b);
void func_02027aac(u8 *p, u32 a, u32 b);
void func_020446b0(u32 a);
void func_0204462c(u32 a);
void func_0204e704(u8 *p, u8 *q);

u32 func_ov004_02169ee8(u8 *param_1, Unk1 *param_2) {
    s32 bVar1;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;

    if ((u8 *) param_2 != 0) {
        uVar2 = func_020276f8((u8 *) param_2);
        bVar1 = func_0203278c(param_1, uVar2);
        if (bVar1) {
            iVar4 = (s32) ((Obj *) param_1)->unk_ea;
            bVar1 = 0;
            if (iVar4 == 0x4d0) {
                bVar1 = 1;
                goto T1;
            }
            if (iVar4 < 0x4ce) {
                goto Z1;
            }
            if (iVar4 > 0x4cf) {
                goto Z1;
            }
            bVar1 = 1;
            goto T1;
        Z1:
            bVar1 = 0;
        T1:
            if (bVar1) {
                goto DEC;
            }
            iVar4 = (s32) param_2->unk_ea;
            bVar1 = 0;
            if (iVar4 == 0x4d0) {
                bVar1 = 1;
                goto T2;
            }
            if (iVar4 < 0x4ce) {
                goto Z2;
            }
            if (iVar4 > 0x4cf) {
                goto Z2;
            }
            bVar1 = 1;
            goto T2;
        Z2:
            bVar1 = 0;
        T2:
            if (!bVar1) {
                goto MAIN;
            }
        DEC:
            bVar1 = func_0204467c();
            if (bVar1) {
                ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 - 1;
            }
            func_0203e5e8(param_1, 0x4d0);
            return 1;
        MAIN:
            bVar1 = func_0204467c();
            if (bVar1) {
                ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
            }
            iVar3 = func_020449c4((s32) ((Obj *) param_1)->unk_88);
            if (iVar3 == 0) {
                goto P4D2;
            }
            if (((Obj *) param_1)->unk_488 < 4) {
                goto P4D1;
            }
            param_1[0xb0] = param_1[0xb0] & ~2;
            iVar4         = 0x2710;
            func_02027f30(param_1, 0, iVar4);
            func_02027f30(param_1, 6, 0);
            func_02027f30(param_1, 2, 0);
            func_02027f30(param_1, 5, 0x2710);
            func_02027f30(param_1, 1, 0);
            func_02027aac(param_1, func_020276f8((u8 *) param_2), 0);
            func_02027f30((u8 *) param_2, 0, 0x2710);
            func_02027f30((u8 *) param_2, 6, 0);
            func_02027f30((u8 *) param_2, 2, 0);
            func_02027f30((u8 *) param_2, 5, 0x2710);
            func_02027f30((u8 *) param_2, 1, 0);
            func_02027aac((u8 *) param_2, (u32) ((Obj *) param_1)->unk_88, 0);
            func_020446b0(0x120);
            func_0204462c(0);
            func_0204e704(param_1, (u8 *) param_2);
            return 1;
        P4D1:
            func_0203e5e8(param_1, 0x4d1);
            return 1;
        P4D2:
            func_0203e5e8(param_1, 0x4d2);
            return 1;
        }
    }
    return 0;
}
