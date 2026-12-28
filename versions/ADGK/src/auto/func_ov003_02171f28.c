/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173e88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02030234(u8 *p);
extern void func_02020ea4(u8 *p);
extern u8 func_02020618(u8 *p);

u8 func_ov003_02171f28(u8 *p) {
    u32 uVar2;

    ((Obj *) p)->unk_152 = 0x162;
    uVar2                = func_02030234(p);
    ((Obj *) p)->unk_158 = uVar2;
    p[147]               = 5;
    p[151]               = 2;
    func_02020ea4(p);
    return func_02020618(p);
}
