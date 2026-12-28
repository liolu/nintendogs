/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160694 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202da00(u8 *p, u32 v);
extern void func_0208170c(u32 a, u32 b, u32 c);
extern void func_0209efec(u32 a, u32 b);
extern void func_02023590(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215e734(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 488;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_0202da00(param_1, 8);
    iVar2 = data_0215bc94 ? *(u32 *) data_0215bc94 : 0;
    func_0208170c(iVar2, 15, data_02139eb0[(s8) param_1[0x88]]);
    iVar2 = data_0215bc94 ? *(u32 *) data_0215bc94 : 0;
    func_0208170c(iVar2, 16, data_02139e44[(s8) param_1[0x88]]);
    func_0209efec(30, 127);
    func_02023590(param_1);
}
