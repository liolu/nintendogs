/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02071050 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021302cc[];
extern u8 data_0213f208[];
extern u8 *data_02159710;

extern void func_0205f0c0(u8 *a, s32 b, u8 *c, u32 d);
extern void func_02088ad4(s32 *a);
extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern u64 func_0207f0d8(s32 a, s32 b);
extern s32 func_02088784(s32 *a, u8 *b);
extern s32 func_02003928(s32 *a, s32 b);
extern void func_02088600(s32 *a, s32 b, s32 c);
extern void func_0208873c(s32 *a);
extern u8 *func_02090c00(s32 a, s32 b, s32 c);
extern void func_020952a0(s32 a, u8 *b);
extern void func_0209530c(s32 a);
extern void func_0208b328(u8 *a, s32 b, u32 c);

typedef struct {
    u8 acStack_e8[64];
    s32 aiStack_a8[8];
    unsigned int more_874[1];
    s32 local_88;
    s32 local_84;
    s32 pad1[7];
    s32 aiStack_64[8];
    unsigned int more_64[1];
    s32 local_44;
    s32 local_40;
    s32 pad2[6];
} Frame2;

void func_0208b0b0(s32 *param_1, s32 *param_2, s32 *param_3, u32 param_4) {
    s32 iVar3;
    s32 iVar7;
    s32 iVar6;
    s32 bVar1;
    u8 *puVar8;
    u32 uVar5;
    Frame2 F;

    iVar6  = (s16) param_4 * 12 + (s32) data_021302cc;
    puVar8 = data_0213f208;
    uVar5  = param_4;
    func_0205f0c0(F.acStack_e8, 0x40, puVar8, param_4);
    iVar7 = 0;
    func_02088ad4(F.aiStack_a8);
    iVar3 = func_02066934();
    if (iVar3 != 0) {
        do {
            if (iVar7 == 0 && func_020d5db8() != 0) {
                iVar7 = 1;
            }
            if (iVar7 != 0 && func_020d5d9c()) {
                func_020668f4();
            }
            func_0207f0d8(1, 1);
        } while (1);
    }
    iVar3 = func_02088784(F.aiStack_a8, F.acStack_e8);
    if (iVar3 != 0) {
        puVar8 = (u8 *) (F.local_84 - F.local_88);
        iVar7  = func_02003928(param_3, (s32) puVar8);
        func_02088600(F.aiStack_a8, iVar7, (s32) puVar8);
        func_0208873c(F.aiStack_a8);
    }
    iVar3 = func_02066934();
    if (iVar3 != 0) {
        bVar1 = 0;
        do {
            if (!bVar1 && func_020d5db8() != 0) {
                bVar1 = 1;
            }
            if (bVar1 && func_020d5d9c()) {
                func_020668f4();
            }
            func_0207f0d8(1, 1);
        } while (1);
    }
    puVar8 = func_02090c00(*(s32 *) (data_02159710 + 0x38), *(s32 *) (iVar6 + 8), 0);
    func_020952a0(iVar7, puVar8);
    *(s16 *) (iVar7 + 0x66) = *(s16 *) (iVar6 + 4);
    func_0209530c(iVar7);
    *param_1 = iVar7;
    func_0208b328(F.acStack_e8, 0x40, param_4);
    iVar7 = 0;
    func_02088ad4(F.aiStack_64);
    iVar3 = func_02066934();
    if (iVar3 != 0) {
        do {
            if (iVar7 == 0 && func_020d5db8() != 0) {
                iVar7 = 1;
            }
            if (iVar7 != 0 && func_020d5d9c()) {
                func_020668f4();
            }
            func_0207f0d8(1, 1);
        } while (1);
    }
    iVar3 = func_02088784(F.aiStack_64, F.acStack_e8);
    if (iVar3 != 0) {
        param_4 = F.local_40 - F.local_44;
        iVar7   = func_02003928(param_3, param_4);
        func_02088600(F.aiStack_64, iVar7, param_4);
        func_0208873c(F.aiStack_64);
    }
    iVar3 = func_02066934();
    if (iVar3 == 0) {
        goto RET;
    }
    bVar1 = 0;
    do {
        if (!bVar1 && func_020d5db8() != 0) {
            bVar1 = 1;
        }
        if (bVar1 && func_020d5d9c()) {
            func_020668f4();
        }
        func_0207f0d8(1, 1);
    } while (1);
RET:
    *param_2 = iVar7;
    return;
}
