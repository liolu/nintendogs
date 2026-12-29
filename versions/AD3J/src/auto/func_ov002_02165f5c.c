/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02169ff8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0202fe14(int a);
extern void func_0202eec4(int a);
extern void func_02037070(int a, int b);
extern u32 func_0202a164(int a);

void func_ov002_02165f5c(Obj *param_1) {
    param_1->unk_152 = 42;
    param_1->unk_93  = 14;
    param_1->unk_90  = func_0202a164((int) param_1);
    param_1->unk_97  = 1;
    func_0202fe14((int) param_1);
    func_0202eec4((int) param_1);
    func_02037070((int) param_1, 3);
}
