/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021718d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);
extern void func_02028bf4(u8 *p, s32 n);

void func_ov003_0216f978(u8 *p) {
    ((Obj *) p)->unk_152 = 113;
    p[147]               = 9;
    p[152]               = 9;
    func_020215c4(p);
    func_02020674(p);
    func_0201e724(p, 6, 1);
    func_02028bf4(p, 6);
}
