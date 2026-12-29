/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215eaf0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0202649c(int p);
extern void func_0202554c(int p);
extern void func_0202d5f0(int p, int a);
extern void func_02084980(int a, int b, void *c);
extern void func_020edc84(int a, int b);
extern void func_0202354c(int p);

void func_ov002_0215a728(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 0x70;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_0202649c((int) param_1);
    func_0202554c((int) param_1);
    func_0202d5f0((int) param_1, 5);
    piVar1 = (int *) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0xf, (void *) data_02136df8[param_1->unk_88]);
    piVar1 = (int *) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x10, (void *) data_02136d8c[param_1->unk_88]);
    func_020edc84(0x1e, 0x7f);
    func_0202354c((int) param_1);
}
