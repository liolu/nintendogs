/* compiler: 1.2/base */
/* func_ov003_02192b00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u32 func_02031a64(u8 *p);
extern void func_0202e838(u8 *p, u32 a, u32 b);
extern u8 *func_0203f96c(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203edcc(u8 *p, u8 *q);
extern s32 func_02071654(u8 *q);
extern void func_02047c30(u8 *p, u32 a);
extern void func_0203f798(u8 *p);
extern s32 func_02030580(u8 *p, u8 *q);
extern void func_020392d8(u8 *p);
extern void func_ov002_02194d80(u8 *p);

typedef struct {
    u32 a, b, c;
} Trio;

void func_ov002_0218d6a0(u8 *param_1) {
    u32 uVar3;
    u8 *iVar4;
    s32 iVar5;
    s32 bVar2;
    s64 t;

    uVar3 = func_02031a64(param_1);
    t     = (s64) (s32) uVar3 * 0x1eb + 0x800;
    func_0202e838(param_1, 1, 0u - (u32) (t >> 12));
    iVar4 = func_0203f96c(param_1);
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_02071654(iVar4) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            func_02042870(param_1);
            *(Trio *) (param_1 + 0x278) = *(Trio *) (iVar4 + 0xbc);
            func_02040934(param_1, 0x300);
        }
    }
    iVar5 = func_0203eb18(param_1);
    if (iVar5 == 0) {
        return;
    }
    if (func_0203edcc(param_1, iVar4) != 0) {
        return;
    }
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_021554b0 == 0x8003) {
        bVar2 = 0;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar4 != 0) {
            if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
                bVar2 = 1;
            } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_02071654(iVar4) == 0) {
                bVar2 = 1;
            } else {
                bVar2 = 0;
            }
            if (!bVar2) {
                goto c26;
            }
        }
        func_02047c30(param_1, 0x5d);
        func_0203f798(param_1);
        bVar2 = 1;
        goto done;
    c26:
        bVar2 = func_02030580(param_1, iVar4);
        if (bVar2) {
            func_020392d8(param_1);
            func_0203f798(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov002_02194d80(param_1);
    }
}
