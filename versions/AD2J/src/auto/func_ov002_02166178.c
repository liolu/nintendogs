/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a53c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_0202a1bc(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);
extern void func_02037070(u8 *p, s32 n);

void func_ov002_02166178(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 0x71;
    v                    = func_0202a1bc(p);
    ((Obj *) p)->unk_154 = v;
    p[0xb0]              = 4;
    func_0202fe14(p);
    func_0202eec4(p);
    func_0202cf88(p, 6, 2);
    func_02037070(p, 6);
}
