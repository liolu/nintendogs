/* compiler: 1.2/base */
/* func_0208b15c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212fa2c[];
extern u8 data_0213e974[];
extern u8 *data_02158e90;

extern void func_0205f050(u8 *a, s32 b, u8 *c, u32 d);
extern void func_020888d8(s32 *a);
extern s32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern u64 func_0207f0a0(s32 a, s32 b);
extern s32 func_02088588(s32 *a, u8 *b);
extern s32 func_020038b8(s32 *a, s32 b);
extern void func_02088404(s32 *a, s32 b, s32 c);
extern void func_02088540(s32 *a);
extern u8 *func_02090a64(s32 a, s32 b, s32 c);
extern void func_02095050(s32 a, u8 *b);
extern void func_020950bc(s32 a);
extern void func_0208b18c(u8 *a, s32 b, u32 c);

typedef struct {
    u8 acStack_e8[64];
    s32 aiStack_a8[8];
    s32 local_88;
    s32 local_84;
    s32 pad1[7];
    s32 aiStack_64[8];
    s32 local_44;
    s32 local_40;
    s32 pad2[7];
} Frame2;

void func_0208af14(s32 *param_1, s32 *param_2, s32 *param_3, u32 param_4) {
    s32 iVar3;
    s32 iVar7;
    s32 iVar6;
    s32 bVar1;
    u8 *puVar8;
    u32 uVar5;
    Frame2 F;

    iVar6  = (s16) param_4 * 12 + (s32) data_0212fa2c;
    puVar8 = data_0213e974;
    uVar5  = param_4;
    func_0205f050(F.acStack_e8, 0x40, puVar8, param_4);
    iVar7 = 0;
    func_020888d8(F.aiStack_a8);
    iVar3 = func_02066950();
    if (iVar3 != 0) {
        do {
            if (iVar7 == 0 && func_020d5b28() != 0) {
                iVar7 = 1;
            }
            if (iVar7 != 0 && func_020d5b0c()) {
                func_02066910();
            }
            func_0207f0a0(1, 1);
        } while (1);
    }
    iVar3 = func_02088588(F.aiStack_a8, F.acStack_e8);
    if (iVar3 != 0) {
        puVar8 = (u8 *) (F.local_84 - F.local_88);
        iVar7  = func_020038b8(param_3, (s32) puVar8);
        func_02088404(F.aiStack_a8, iVar7, (s32) puVar8);
        func_02088540(F.aiStack_a8);
    }
    iVar3 = func_02066950();
    if (iVar3 != 0) {
        bVar1 = 0;
        do {
            if (!bVar1 && func_020d5b28() != 0) {
                bVar1 = 1;
            }
            if (bVar1 && func_020d5b0c()) {
                func_02066910();
            }
            func_0207f0a0(1, 1);
        } while (1);
    }
    puVar8 = func_02090a64(*(s32 *) (data_02158e90 + 0x38), *(s32 *) (iVar6 + 8), 0);
    func_02095050(iVar7, puVar8);
    *(s16 *) (iVar7 + 0x66) = *(s16 *) (iVar6 + 4);
    func_020950bc(iVar7);
    *param_1 = iVar7;
    func_0208b18c(F.acStack_e8, 0x40, param_4);
    iVar7 = 0;
    func_020888d8(F.aiStack_64);
    iVar3 = func_02066950();
    if (iVar3 != 0) {
        do {
            if (iVar7 == 0 && func_020d5b28() != 0) {
                iVar7 = 1;
            }
            if (iVar7 != 0 && func_020d5b0c()) {
                func_02066910();
            }
            func_0207f0a0(1, 1);
        } while (1);
    }
    iVar3 = func_02088588(F.aiStack_64, F.acStack_e8);
    if (iVar3 != 0) {
        param_4 = F.local_40 - F.local_44;
        iVar7   = func_020038b8(param_3, param_4);
        func_02088404(F.aiStack_64, iVar7, param_4);
        func_02088540(F.aiStack_64);
    }
    iVar3 = func_02066950();
    if (iVar3 == 0) {
        goto RET;
    }
    bVar1 = 0;
    do {
        if (!bVar1 && func_020d5b28() != 0) {
            bVar1 = 1;
        }
        if (bVar1 && func_020d5b0c()) {
            func_02066910();
        }
        func_0207f0a0(1, 1);
    } while (1);
RET:
    *param_2 = iVar7;
    return;
}
