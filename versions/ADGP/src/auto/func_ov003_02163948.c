/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163ae8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_0213b770;
extern int data_0215bc94;
extern u32 data_02139eb0[];
extern u32 data_02139e44[];

extern void func_02026c24(s32 p);
extern void func_02025548(s32 p);
extern void func_0202da00(s32 p, u32 a);
extern void func_0208170c(int a, int b, void *c);
extern void func_0209efec(int a, int b);
extern void func_02023590(s32 p);

void func_ov003_02163948(Obj *param_1) {
    int *piVar1;
    int iVar2;

    param_1->unk_152 = 78;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02026c24((s32) param_1);
    func_02025548((s32) param_1);
    func_0202da00((s32) param_1, ((Unk1 *) &data_0213b770)->unk_18);
    piVar1 = (int *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0xf, (void *) data_02139eb0[param_1->unk_88]);
    piVar1 = (int *) data_0215bc94;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0208170c(iVar2, 0x10, (void *) data_02139e44[param_1->unk_88]);
    func_0209efec(0x1e, 0x7f);
    func_02023590((s32) param_1);
}
