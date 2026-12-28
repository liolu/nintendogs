/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216a4ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02020e40(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);

void func_ov003_0216854c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[147]               = 4;
    param_1[152]               = 6;
    param_1[151]               = 5;
    func_02020e40(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
}
