/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02174a9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x30c];
    s32 unk_464;
} Obj;
extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);

void func_ov003_02172b3c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 392;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 5;
    func_02021cf4(param_1);
    func_02020618(param_1);
    ((Obj *) param_1)->unk_464 = 0x1000;
}
