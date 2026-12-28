/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b81c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 b);
extern int func_02020814(u8 *p);

void func_ov003_021698dc(Obj *param_1) {
    int r;
    param_1->unk_152        = 39;
    r                       = func_02020814((u8 *) param_1);
    param_1->unk_154        = (u16) r;
    *((u8 *) param_1 + 151) = 4;
    func_020264e4((u8 *) param_1);
    func_02025594((u8 *) param_1);
    func_02023644((u8 *) param_1, 3, 2);
    func_0202d804((u8 *) param_1, 3);
}
