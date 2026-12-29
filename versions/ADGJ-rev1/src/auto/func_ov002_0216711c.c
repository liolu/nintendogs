/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216b1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa8];
    u8 unk_90;
    u8 unk_91[0x3];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
} Obj;

extern void func_0202649c(int a);
extern void func_0202554c(int a);
extern void func_0202d6f8(int a, int b);
extern u32 func_020207ec(int a);

void func_ov002_0216711c(Obj *param_1) {
    param_1->unk_152 = 42;
    param_1->unk_93  = 14;
    param_1->unk_90  = func_020207ec((int) param_1);
    param_1->unk_97  = 1;
    func_0202649c((int) param_1);
    func_0202554c((int) param_1);
    func_0202d6f8((int) param_1, 3);
}
