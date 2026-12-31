/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02162868 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern u8 data_02137930[];
extern s32 *data_02156a44;
extern u8 data_02136064[];
extern u8 data_02135ff8[];
extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02036f68(u8 *p, s32 v);
extern void func_020bf9a4(s32 a, s32 b, u8 *c);
extern void func_0200c1f4(s32 a, s32 b);
extern void func_0202cec4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215e4b8(u8 *param_1) {
    s32 *piVar1;
    s32 iVar2;
    s32 idx;

    ((Obj *) param_1)->unk_150 = 0x68;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_02036f68(param_1, ((Unk1 *) data_02137930)->unk_1c);
    idx    = ((Obj *) param_1)->unk_88;
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0xf, *(u8 **) (data_02136064 + idx * 4));
    piVar1 = (s32 *) data_02156a44;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_020bf9a4(iVar2, 0x10, *(u8 **) (data_02135ff8 + ((Obj *) param_1)->unk_88 * 4));
    func_0200c1f4(0x1e, 0x7f);
    func_0202cec4(param_1);
}
