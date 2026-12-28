/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163668 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02026c14(int p);
extern void func_02025538(int p);
extern void func_0202d61c(int p, int a);
extern void func_02080ad8(int a, int b, void *c);
extern void func_0209c27c(int a, int b);
extern void func_02023580(int p);

void func_ov003_0215f648(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 0x6d;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02026c14((int) param_1);
    func_02025538((int) param_1);
    func_0202d61c((int) param_1, ((Unk1 *) data_021383f0)->unk_30);
    piVar1 = (int *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0xf, (void *) data_02136b30[param_1->unk_88]);
    piVar1 = (int *) data_0215492c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02080ad8(iVar2, 0x10, (void *) data_02136ac4[param_1->unk_88]);
    func_0209c27c(0x1e, 0x7f);
    func_02023580((int) param_1);
}
