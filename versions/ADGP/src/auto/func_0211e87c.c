/* compiler: 1.2/base */
/* func_0211e8f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern u32 *func_0210efd0(s32 a, s32 b);
extern s32 func_0211c1dc(u32 *a, s32 b);
extern s32 func_020953d4(void);
extern void func_02097b4c(u32 a, u32 b, u32 c, u32 d, u32 e);

u32 func_0211e87c(Unk1 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 uVar5;
    u32 *psVar1;
    Obj *q;
    uVar5  = 0;
    q      = (Obj *) ((u8 *) param_1 + 0x1cc0);
    psVar1 = func_0210efd0(q->unk_08, q->unk_0a);
    iVar3  = func_0211c1dc(psVar1, *(s32 *) (u8 *) q);
    iVar4  = param_1->unk_04;
    if (iVar4 != 0) {
        iVar2 = *(s32 *) (u8 *) q;
        switch (iVar2) {
            case 2:
                iVar3 = iVar4 * iVar3 + param_1->unk_08;
                if (iVar3 <= 0x5f5e0ff) {
                    uVar5 = 1;
                } else {
                    func_02097b4c(8, 0x2455, 1, 0, 0);
                }
                break;
            case 4:
                iVar4 = func_020953d4();
                if (iVar4 >= 3) {
                    func_02097b4c(8, 0x2390, 0, 0, 0);
                } else {
                    if (param_1->unk_08 - iVar3 >= 0) {
                        uVar5 = 1;
                    } else {
                        func_02097b4c(8, 0x2329, 0, 0, 0);
                    }
                }
                break;
            case 3:
                if (param_1->unk_08 - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_02097b4c(8, 0x2329, 0, 0, 0);
                }
                break;
            default:
                if (param_1->unk_08 - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_02097b4c(8, 0x2329, 0, 0, 0);
                }
                break;
        }
    }
    return uVar5;
}
