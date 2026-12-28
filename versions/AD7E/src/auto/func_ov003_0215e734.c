/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02160694 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202da70(u8 *p, u32 v);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02115e9c(u32 a, u32 b);
extern void func_02023600(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0215e734(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 488;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202da70(param_1, 8);
    iVar2 = data_0215ba70 ? *(u32 *) data_0215ba70 : 0;
    func_0208192c(iVar2, 15, data_0213a650[(s8) param_1[0x88]]);
    iVar2 = data_0215ba70 ? *(u32 *) data_0215ba70 : 0;
    func_0208192c(iVar2, 16, data_0213a5e4[(s8) param_1[0x88]]);
    func_02115e9c(30, 127);
    func_02023600(param_1);
}
