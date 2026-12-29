/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215d930 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_0202fe14(int p);
extern void func_0202eec4(int p);
extern void func_02036f68(int p, int a);
extern void func_020bf9a4(int a, int b, void *c);
extern void func_0200c1f4(int a, int b);
extern void func_0202cec4(int p);

void func_ov002_02159568(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 0x70;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_0202fe14((int) param_1);
    func_0202eec4((int) param_1);
    func_02036f68((int) param_1, 5);
    piVar1 = (int *) data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0xf, (void *) data_02136064[param_1->unk_88]);
    piVar1 = (int *) data_02156a44;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x10, (void *) data_02135ff8[param_1->unk_88]);
    func_0200c1f4(0x1e, 0x7f);
    func_0202cec4((int) param_1);
}
