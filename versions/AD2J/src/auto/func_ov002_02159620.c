/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215d9e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern u32 data_02156a44;
extern u32 data_02136064;
extern u32 data_02135ff8;
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(s32 a, u32 b, u32 c);
extern void func_0200c1f4(u32 a, u32 b);
extern void func_0202cec4(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02159620(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_150 = 79;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 4);
    piVar1 = *(s32 **) &data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 15, ((u32 *) &data_02136064)[((Obj *) param_1)->unk_88]);
    piVar1 = *(s32 **) &data_02156a44;
    iVar2  = piVar1 != 0 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 16, ((u32 *) &data_02135ff8)[((Obj *) param_1)->unk_88]);
    func_0200c1f4(30, 127);
    func_0202cec4(param_1);
}
