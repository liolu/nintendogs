/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215d878 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 a);
extern void func_020bf9a4(u32 a, u32 b, u32 c);
extern void func_0200c1f4(u32 a, u32 b);
extern void func_0202cec4(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_021594b0(u8 *param_1) {
    u32 *piVar1;
    s32 iVar2;

    ((Obj *) param_1)->unk_150 = 113;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(4, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 6);
    piVar1 = (u32 *) data_02156a44;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_020bf9a4(iVar2, 15, data_02136064[((Obj *) param_1)->unk_88]);
    piVar1 = (u32 *) data_02156a44;
    iVar2  = (piVar1 != 0) ? (s32) *piVar1 : 0;
    func_020bf9a4(iVar2, 16, data_02135ff8[((Obj *) param_1)->unk_88]);
    func_0200c1f4(30, 127);
    func_0202cec4(param_1);
}
