/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021708b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026bac(u32 p);
extern void func_02025490(u32 p);

static inline void SwapByteRd1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

typedef struct {
    u8 pad[0x948];
    u32 f948;
} S3;

void func_ov003_0216e958(u32 param_1) {
    u8 *p = (u8 *) param_1;
    u32 t;
    ((Obj *) p)->unk_152 = 0x158;
    ((Obj *) p)->unk_156 = 1;
    SwapByteRd1(12, (u8 *) (p + 0x93));
    SwapByteRd1(1, (u8 *) (p + 0x97));
    SwapByteRd1(6, (u8 *) (p + 0x98));
    func_02026bac(param_1);
    func_02025490(param_1);
    t                      = ((S3 *) param_1)->f948;
    ((S3 *) param_1)->f948 = t | 0x10;
}
