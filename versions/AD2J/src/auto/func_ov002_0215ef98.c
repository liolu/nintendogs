/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163278 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

extern void func_02030018(u8 *a);
extern void func_0202f4d0(u8 *a);
extern void func_ov002_0215efe0(u8 *a);

void func_ov002_0215ef98(Obj *param_1) {
    u8 *t;
    u32 v;
    param_1->unk_152 = 17;
    t                = (u8 *) param_1 + 0xac;
    v                = 5;
    *(u8 *) t        = (u8) v;
    t                = (u8 *) param_1 + 0xb1;
    v                = 9;
    *(u8 *) t        = (u8) v;
    func_02030018((u8 *) param_1);
    func_0202f4d0((u8 *) param_1);
    func_ov002_0215efe0((u8 *) param_1);
}
