/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* data_ov003_0216a84c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern int func_0202a22c(int a);
extern void func_0202fe14(int a);
extern void func_0202eec4(int a);
extern void func_02037070(int a, int b);

void func_ov002_02166490(Obj *param_1) {
    int iVar1;

    param_1->unk_152 = 113;
    iVar1            = func_0202a22c((int) param_1);
    param_1->unk_154 = (u16) iVar1;
    param_1->unk_97  = 4;
    func_0202fe14((int) param_1);
    func_0202eec4((int) param_1);
    func_02037070((int) param_1, 6);
}
