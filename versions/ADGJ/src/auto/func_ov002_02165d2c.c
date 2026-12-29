/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169e28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa9];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
} Obj;

extern u32 func_0202a164(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, u32 v);

void func_ov002_02165d2c(Obj *param_1) {
    u32 r;
    param_1->unk_152 = 1;
    param_1->unk_93  = 14;
    r                = func_0202a164((u8 *) param_1);
    param_1->unk_90  = r;
    param_1->unk_97  = 1;
    func_0202fe14((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    func_02037070((u8 *) param_1, 0);
}
