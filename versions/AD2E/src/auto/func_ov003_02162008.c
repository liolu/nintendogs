/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_02139dd0;
extern u32 data_0215a02c;
extern u32 data_02138510;
extern u32 data_021384a4;
extern void func_02026c14(int a);
extern void func_02025538(int a);
extern void func_0202d6e0(int a, int b);
extern void func_02081208(int a, int b, int c);
extern void func_0208d438(int a, int b);
extern void func_02023580(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02162008(u8 *param_1) {
    int *piVar1;
    int iVar2;

    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c14((int) param_1);
    func_02025538((int) param_1);
    func_0202d6e0((int) param_1, data_02139dd0);
    piVar1 = (int *) data_0215a02c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0xf, *(int *) ((u8 *) &data_02138510 + ((Obj *) param_1)->unk_88 * 4));
    piVar1 = (int *) data_0215a02c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02081208(iVar2, 0x10, *(int *) ((u8 *) &data_021384a4 + ((Obj *) param_1)->unk_88 * 4));
    func_0208d438(0x1e, 0x7f);
    func_02023580((int) param_1);
}
