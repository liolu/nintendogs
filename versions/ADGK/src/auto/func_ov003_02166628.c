/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168588 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
    s16 unk_154;
} Obj;
extern u8 data_0213da48[];
extern u8 data_0215ec84[];
extern u8 data_0213c188[];
extern u8 data_0213c11c[];
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern void func_0207c9f4(u32 a, u32 b, u32 c);
extern void func_020a00f4(u32 a, u32 b);
extern void func_0201e660(u8 *p);
static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}
void func_ov003_02166628(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    ((Obj *) param_1)->unk_152 = 0x6c;
    ((Obj *) param_1)->unk_154 = 7;
    SwapB(4, param_1 + 0x97);
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_02028ad0(param_1, ((Unk1 *) data_0213da48)->unk_2c);
    piVar1 = *(u32 **) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0xf, *(u32 *) (data_0213c188 + ((Obj *) param_1)->unk_88 * 4));
    piVar1 = *(u32 **) data_0215ec84;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_0207c9f4(iVar2, 0x10, *(u32 *) (data_0213c11c + ((Obj *) param_1)->unk_88 * 4));
    func_020a00f4(0x1e, 0x7f);
    func_0201e660(param_1);
}
