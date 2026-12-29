/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163d5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_0203e600(u8 *p);
extern void func_020304cc(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);

void func_ov002_0215f994(u8 *param_1) {
    u32 uVar1;
    ((Obj *) param_1)->unk_152 = 0x161;
    uVar1                      = func_0203e600(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar1;
    param_1[0xac]              = 5;
    param_1[0xb0]              = 2;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
}
