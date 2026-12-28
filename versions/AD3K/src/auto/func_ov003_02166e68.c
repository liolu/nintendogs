/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168dc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0213da48;
extern u32 data_0215ec84;
extern u32 data_0213c188;
extern u32 data_0213c11c;
extern void func_02021cf4(int a);
extern void func_02020618(int a);
extern void func_02028ad0(int a, int b);
extern void func_0207c9f4(int a, int b, int c);
extern void func_020a00f4(int a, int b);
extern void func_0201e660(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02166e68(u8 *param_1) {
    int *piVar1;
    int iVar2;

    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02021cf4((int) param_1);
    func_02020618((int) param_1);
    func_02028ad0((int) param_1, data_0213da48);
    piVar1 = (int *) data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, *(int *) ((u8 *) &data_0213c188 + ((Obj *) param_1)->unk_88 * 4));
    piVar1 = (int *) data_0215ec84;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, *(int *) ((u8 *) &data_0213c11c + ((Obj *) param_1)->unk_88 * 4));
    func_020a00f4(0x1e, 0x7f);
    func_0201e660((int) param_1);
}
