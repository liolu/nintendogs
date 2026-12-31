/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216be28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x2];
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x5f];
    s16 unk_e8;
    u8 pad_ea[0x3c2];
    s32 unk_4ac;
} Obj;

u32 func_020276d0(u8 *p);
s32 func_02032690(u8 *p, u32 a);
s32 func_02044338(void);
s32 func_02044688(s32 a);
void func_0203e2b8(u8 *p, u32 a);
void func_02027f08(u8 *p, u32 a, u32 b);
void func_02027a84(u8 *p, u32 a, u32 b);
void func_02044370(u32 a);
void func_020442e8(u32 a);
void func_0204e358(u8 *p, u8 *q);

u32 func_ov003_02167a14(u8 *param_1, Unk1 *param_2) {
    s32 bVar1;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;

    if ((u8 *) param_2 != 0) {
        uVar2 = func_020276d0((u8 *) param_2);
        bVar1 = func_02032690(param_1, uVar2);
        if (bVar1) {
            iVar4 = (s32) ((Obj *) param_1)->unk_e8;
            bVar1 = 0;
            if (iVar4 == 0x4cf) {
                bVar1 = 1;
                goto T1;
            }
            if (iVar4 < 0x4cd) {
                goto Z1;
            }
            if (iVar4 > 0x4ce) {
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
            iVar4 = (s32) param_2->unk_e8;
            bVar1 = 0;
            if (iVar4 == 0x4cf) {
                bVar1 = 1;
                goto T2;
            }
            if (iVar4 < 0x4cd) {
                goto Z2;
            }
            if (iVar4 > 0x4ce) {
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
            bVar1 = func_02044338();
            if (bVar1) {
                ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac - 1;
            }
            func_0203e2b8(param_1, 0x4cf);
            return 1;
        MAIN:
            bVar1 = func_02044338();
            if (bVar1) {
                ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
            }
            iVar3 = func_02044688((s32) ((Obj *) param_1)->unk_88);
            if (iVar3 == 0) {
                goto P4D2;
            }
            if (((Obj *) param_1)->unk_4ac < 4) {
                goto P4D1;
            }
            param_1[0xc0] = param_1[0xc0] & ~2;
            iVar4         = 0x2710;
            func_02027f08(param_1, 0, iVar4);
            func_02027f08(param_1, 6, 0);
            func_02027f08(param_1, 2, 0);
            func_02027f08(param_1, 5, 0x2710);
            func_02027f08(param_1, 1, 0);
            func_02027a84(param_1, func_020276d0((u8 *) param_2), 0);
            func_02027f08((u8 *) param_2, 0, 0x2710);
            func_02027f08((u8 *) param_2, 6, 0);
            func_02027f08((u8 *) param_2, 2, 0);
            func_02027f08((u8 *) param_2, 5, 0x2710);
            func_02027f08((u8 *) param_2, 1, 0);
            func_02027a84((u8 *) param_2, (u32) ((Obj *) param_1)->unk_88, 0);
            func_02044370(0x120);
            func_020442e8(0);
            func_0204e358(param_1, (u8 *) param_2);
            return 1;
        P4D1:
            func_0203e2b8(param_1, 0x4d0);
            return 1;
        P4D2:
            func_0203e2b8(param_1, 0x4d1);
            return 1;
        }
    }
    return 0;
}
