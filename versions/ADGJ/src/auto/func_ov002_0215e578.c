/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021624a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x18];
    int unk_18;
    u8 pad_1c[0x18];
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x27];
    u8 unk_b0;
    u8 pad_b1[0x9f];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;
extern void func_02030544(int p);
extern void func_0202ee68(int p);
extern void func_02036f68(int p, int a);
extern void func_020bf9a4(int a, int b, void *c);
extern void func_0200c1f4(int a, int b);
extern void func_0202cec4(int p);

void func_ov002_0215e578(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_150 = 0x4e;
    param_1->unk_152 = 7;
    param_1->unk_b0  = 4;
    func_02030544((int) param_1);
    func_0202ee68((int) param_1);
    func_02036f68((int) param_1, ((Unk1 *) data_02137930)->unk_18);
    piVar1 = (int *) data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0xf, (void *) data_02136064[param_1->unk_88]);
    piVar1 = (int *) data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x10, (void *) data_02135ff8[param_1->unk_88]);
    func_0200c1f4(0x1e, 0x7f);
    func_0202cec4((int) param_1);
}
