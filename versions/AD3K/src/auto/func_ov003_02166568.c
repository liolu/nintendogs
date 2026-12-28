/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021684c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    int unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;
extern void func_02021cf4(int p);
extern void func_02020618(int p);
extern void func_02028ad0(int p, int a);
extern void func_0207c9f4(int a, int b, void *c);
extern void func_020a00f4(int a, int b);
extern void func_0201e660(int p);

void func_ov003_02166568(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 0x6d;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02021cf4((int) param_1);
    func_02020618((int) param_1);
    func_02028ad0((int) param_1, ((Unk1 *) data_0213da48)->unk_30);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, (void *) data_0213c188[param_1->unk_88]);
    piVar1 = (int *) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, (void *) data_0213c11c[param_1->unk_88]);
    func_020a00f4(0x1e, 0x7f);
    func_0201e660((int) param_1);
}
