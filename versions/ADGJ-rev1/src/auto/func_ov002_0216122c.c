/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021655f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

void func_02025d18(u8 *p);
void func_020254f0(u8 *p);
void func_02033d7c(u8 *p);

void func_ov002_0216122c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[0xac]              = 4;
    param_1[0xb1]              = 6;
    param_1[0xb0]              = 5;
    func_02025d18(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
}
