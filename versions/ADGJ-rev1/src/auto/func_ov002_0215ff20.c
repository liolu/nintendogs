/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216eaf8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025d7c(u32 p);
extern void func_02025438(u32 p);

static inline void SwapByteRd1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

typedef struct {
    u8 pad[0x188];
    u32 f948;
} S3;

void func_ov002_0215ff20(u32 param_1) {
    u8 *p = (u8 *) param_1;
    u32 t;
    ((Obj *) p)->unk_152 = 0x158;
    ((Obj *) p)->unk_156 = 1;
    SwapByteRd1(18, (u8 *) (p + 0xac));
    SwapByteRd1(1, (u8 *) (p + 0xb0));
    SwapByteRd1(2, (u8 *) (p + 0xb7));
    func_02025d7c(param_1);
    func_02025438(param_1);
    t                      = ((S3 *) param_1)->f948;
    ((S3 *) param_1)->f948 = t | 0x4;
}
