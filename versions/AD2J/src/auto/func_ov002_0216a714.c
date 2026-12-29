/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fc3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x330];
    s32 unk_464;
} Obj;
extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);

void func_ov002_0216a714(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x184;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[0xac]              = 5;
    func_02030544(param_1);
    func_0202ee68(param_1);
    ((Obj *) param_1)->unk_464 = 0x1000;
}
