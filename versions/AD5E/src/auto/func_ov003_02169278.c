/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216b1d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d804(int a, int b);
extern u32 func_020207bc(int a);

void func_ov003_02169278(Obj *param_1) {
    param_1->unk_152 = 42;
    param_1->unk_93  = 14;
    param_1->unk_90  = func_020207bc((int) param_1);
    param_1->unk_97  = 1;
    func_020264e4((int) param_1);
    func_02025594((int) param_1);
    func_0202d804((int) param_1, 3);
}
