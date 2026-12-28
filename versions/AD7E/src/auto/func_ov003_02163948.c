/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021658a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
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

extern u32 data_0213bf10;
extern int data_0215ba70;
extern u32 data_0213a650[];
extern u32 data_0213a5e4[];

extern void func_02026c94(s32 p);
extern void func_020255b8(s32 p);
extern void func_0202da70(s32 p, u32 a);
extern void func_0208192c(int a, int b, void *c);
extern void func_02115e9c(int a, int b);
extern void func_02023600(s32 p);

void func_ov003_02163948(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 78;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02026c94((s32) param_1);
    func_020255b8((s32) param_1);
    func_0202da70((s32) param_1, ((Unk1 *) &data_0213bf10)->unk_18);
    piVar1 = (int *) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0xf, (void *) data_0213a650[param_1->unk_88]);
    piVar1 = (int *) data_0215ba70;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208192c(iVar2, 0x10, (void *) data_0213a5e4[param_1->unk_88]);
    func_02115e9c(0x1e, 0x7f);
    func_02023600((s32) param_1);
}
