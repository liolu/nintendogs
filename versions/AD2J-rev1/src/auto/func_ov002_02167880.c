/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_021697ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

void func_ov002_02167880(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x18b;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 8);
}
