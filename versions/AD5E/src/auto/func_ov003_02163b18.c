/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025d60(u8 *p);
extern void func_02025850(u8 *p);
extern void func_02033e78(u8 *p);

void func_ov003_02163b18(Obj *param_1) {
    param_1->unk_152        = 145;
    param_1->unk_156        = 4;
    *((u8 *) param_1 + 147) = 20;
    *((u8 *) param_1 + 151) = 5;
    func_02025d60((u8 *) param_1);
    func_02025850((u8 *) param_1);
    func_02033e78((u8 *) param_1);
}
