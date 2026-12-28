/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021704a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;
extern void func_0202694c(u8 *p);
extern void func_02025614(u8 *p);
extern void func_02034208(u8 *p);
extern void func_02108174(void);
extern u8 data_02159b14[];

void func_ov003_021703c8(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_152 = 21;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 5;
    param_1[152]               = 1;
    func_0202694c(param_1);
    func_02025614(param_1);
    flags                      = ((Obj *) param_1)->unk_948;
    ((Obj *) param_1)->unk_948 = flags | 1;
    func_02034208(param_1);
    if (**(u16 **) data_02159b14 == 1) {
        func_02108174();
        return;
    }
}
