/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215eba8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 data_0215bd64;
extern u32 data_0213a750;
extern u32 data_0213a6e4;
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(s32 a, u32 b, u32 c);
extern void func_0209f280(u32 a, u32 b);
extern void func_02023600(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215eac8(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_152 = 79;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 4);
    piVar1 = *(s32 **) &data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 15, ((u32 *) &data_0213a750)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_0215bd64;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_0208192c(iVar2, 16, ((u32 *) &data_0213a6e4)[((Obj *) param_1)->unk_88]);
    func_0209f280(30, 127);
    func_02023600(param_1);
}
