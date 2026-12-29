/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);

u8 func_ov002_02169b20(Obj *param_1) {
    param_1->unk_152         = 0;
    param_1->unk_156         = 16;
    *((u8 *) param_1 + 0xac) = 5;
    *((u8 *) param_1 + 0xb0) = 1;
    func_020304cc((u8 *) param_1);
    return func_0202ee68((u8 *) param_1);
}
