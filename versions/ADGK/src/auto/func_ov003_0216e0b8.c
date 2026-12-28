/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170018 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern void func_020215c4(int a);
extern void func_02020674(int a);
extern void func_02028bf4(int a, int b);
extern u32 func_0201b89c(int a);

void func_ov003_0216e0b8(Obj *param_1) {
    param_1->unk_152 = 42;
    param_1->unk_93  = 14;
    param_1->unk_90  = func_0201b89c((int) param_1);
    param_1->unk_97  = 1;
    func_020215c4((int) param_1);
    func_02020674((int) param_1);
    func_02028bf4((int) param_1, 3);
}
