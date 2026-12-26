/* compiler: 1.2/base */
/* func_020e9d94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    int unk_04;
    u8 unk_08[0x10];
    int *unk_18;
    u8 unk_1c[0x4];
    int unk_20;
    int unk_24;
    int unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x42];
    int unk_d4;
    u32 unk_d8;
    u32 unk_dc;
    u8 unk_e0[0x134];
    int unk_214;
} Obj;
extern void func_020fbbbc(void);
extern void func_020fbc30(int p);
extern void func_020b23f4(int p, void *a, void *b);
extern void func_01ff832c(int a, void *b, void *c, void *d);

typedef struct {
    u32 a[6];
} Arr6;
typedef struct {
    int iStack_40;
    int iStack_3c;
    int iStack_38;
    int iStack_34;
    u32 uStack_30;
    u32 uStack_2c;
    Arr6 local_28;
} Frame;

void func_020fba98(Obj *param_1) {
    Unk1 *iVar1;
    Frame f;

    iVar1 = (Unk1 *) (param_1->unk_214);
    switch (param_1->unk_90) {
        case 0:
            break;
        case 1:
            func_020fbc30((int) param_1);
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            f.local_28 = *(Arr6 *) data_02149c6c;
            func_020b23f4((int) param_1, (void *) func_020fbbbc, &f.local_28);
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
    }
    if ((param_1->unk_90 != 1) && (param_1->unk_90 != 4)) {
        return;
    }
    {
        u32 t0      = param_1->unk_dc;
        u32 t1      = param_1->unk_d8;
        int t2      = param_1->unk_d4;
        f.iStack_34 = t2;
        f.uStack_30 = t1;
        f.uStack_2c = t0;
    }
    func_01ff832c(0xc03, &f.iStack_34, (void *) ((int) param_1 + 0xbc), &f.iStack_40);
    iVar1                   = (Unk1 *) (iVar1->unk_04);
    iVar1->unk_20 = f.iStack_40 + *(int *) (*iVar1->unk_18 + 4);
    iVar1->unk_24 = f.iStack_3c + *(int *) (*iVar1->unk_18 + 8);
    iVar1->unk_28 = f.iStack_38 + *(int *) (*iVar1->unk_18 + 0xc);
}
