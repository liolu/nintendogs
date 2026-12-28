/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02174de8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern void func_020217c8(u8 *p);
extern void func_02020c80(u8 *p);
extern u8 func_02031f44(u8 *p);

u8 func_ov003_02172e88(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_152 = 17;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[152]               = 1;
    func_020217c8(param_1);
    func_02020c80(param_1);
    flags                      = ((Obj *) param_1)->unk_948;
    ((Obj *) param_1)->unk_948 = flags | 1;
    return func_02031f44(param_1);
}
