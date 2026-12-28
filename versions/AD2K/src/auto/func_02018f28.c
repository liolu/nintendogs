/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02018f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020c80(u8 *p);
extern void func_020271bc(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);

void func_02018f28(Obj *param_1) {
    param_1->unk_152 = 292;
    param_1->unk_97  = 4;
    func_02021c7c((u8 *) param_1);
    func_02020c80((u8 *) param_1);
    func_020271bc((u8 *) param_1);
    func_0201e724((u8 *) param_1, 0x27, 1);
}
