/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ba0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern int func_02020894(int a);
extern void func_020264f4(int a);
extern void func_020255a4(int a);
extern void func_0202db24(int a, int b);

void func_ov003_0216b86c(Obj *param_1) {
    int iVar1;

    param_1->unk_152 = 113;
    iVar1            = func_02020894((int) param_1);
    param_1->unk_154 = (u16) iVar1;
    param_1->unk_97  = 4;
    func_020264f4((int) param_1);
    func_020255a4((int) param_1);
    func_0202db24((int) param_1, 6);
}
