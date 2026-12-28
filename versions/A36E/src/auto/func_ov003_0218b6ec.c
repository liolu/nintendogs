/* compiler: 1.2/base */
/* func_ov003_0218f77c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x164];
    u32 unk_260;
    u32 unk_264;
    u32 unk_268;
    u8 unk_26c[0x14c];
    u32 unk_3b8;
    u8 unk_3bc[0xcc];
    u32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 data_021538d8;
extern u32 data_0214b900;
extern u32 data_021538c0;
extern int func_020360cc(int p);
extern void func_02039028(int p);
extern void func_020a82c4(u32 a, void *b, void *c);
extern void func_02037050(int p, int a);
extern int func_021091a4(int p);
extern void func_0203e4e8(int p, int a);
extern void func_02035ef8(int p);

void func_ov003_0218b6ec(Obj *param_1) {
    Unk1 *iVar4;
    int bVar1;

    iVar4 = (Unk1 *) (func_020360cc((int) param_1));
    if ((int) iVar4 != 0) {
        func_02039028((int) param_1);
        *(T3 *) ((int) param_1 + 0x278) = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_021538d8 + 0x1c) + 0x30);
        func_020a82c4(data_0214b900, (void *) ((int) param_1 + 0x3b4), (void *) ((int) param_1 + 0x2e8));
        param_1->unk_3b8 = param_1->unk_3b8 + 0x4000;
        func_02037050((int) param_1, 0x300);
    }
    param_1->unk_260 = 0;
    param_1->unk_264 = 0;
    param_1->unk_268 = 0;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (*(u16 *) *(u32 *) &data_021538c0 == 0x8003) {
        return;
    }
    if (param_1->unk_fa == 0x23) {
        return;
    }
    if ((int) iVar4 != 0) {
        if (iVar4->unk_90 == 0 || iVar4->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar4->unk_94 == 0x35 && func_021091a4((int) iVar4) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            return;
        }
    }
    func_0203e4e8((int) param_1, 0x5d);
    func_02035ef8((int) param_1);
}
