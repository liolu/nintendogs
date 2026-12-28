/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055950 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_02030234(s32 p);
extern void func_02021c7c(s32 p);
extern u8 func_02020618(s32 p);

u8 func_02055630(Obj *param_1) {
    param_1->unk_152              = 0x11f;
    param_1->unk_158              = (u16) func_02030234((s32) param_1);
    *((u8 *) (s32) param_1 + 151) = 1;
    func_02021c7c((s32) param_1);
    return func_02020618((s32) param_1);
}
