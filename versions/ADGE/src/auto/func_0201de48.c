/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201de58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_0202bdcc(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

void func_0201de48(Obj *param_1) {
    param_1->unk_152 = 292;
    param_1->unk_97              = 4;
    func_02026b9c((u8 *) param_1);
    func_02025ba0((u8 *) param_1);
    func_0202bdcc((u8 *) param_1);
    func_02023644((u8 *) param_1, 0x27, 1);
}
