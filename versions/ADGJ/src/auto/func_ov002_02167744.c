/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cd04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_0202a1bc(u8 *p);
extern void func_0202fe14(u8 *p);
extern u8 func_0202f180(u8 *p);

u8 func_ov002_02167744(u8 *param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 0;
    iVar2                      = func_0202a1bc(param_1);
    ((Obj *) param_1)->unk_154 = (u16) iVar2;
    param_1[0xb0]              = 4;
    func_0202fe14(param_1);
    return func_0202f180(param_1);
}
