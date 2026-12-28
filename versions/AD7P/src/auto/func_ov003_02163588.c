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
extern void func_02026c94(int p);
extern void func_020255b8(int p);
extern void func_0202da70(int p, int a);
extern void func_0208192c(int a, int b, void *c);
extern void func_0209f280(int a, int b);
extern void func_02023600(int p);

void func_ov003_02163588(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 0x6d;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02026c94((int) param_1);
    func_020255b8((int) param_1);
    func_0202da70((int) param_1, ((Unk1 *) data_0213c010)->unk_30);
    piVar1 = (int *) data_0215bd64;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0xf, (void *) data_0213a750[param_1->unk_88]);
    piVar1 = (int *) data_0215bd64;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x10, (void *) data_0213a6e4[param_1->unk_88]);
    func_0209f280(0x1e, 0x7f);
    func_02023600((int) param_1);
}
