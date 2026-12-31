/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021704a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;
extern void func_020301fc(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_020e8eac(void);
extern u8 data_021554b0[];

void func_ov002_0216aea8(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_150 = 21;
    ((Obj *) param_1)->unk_154 = 1;
    param_1[0xac]              = 5;
    param_1[0xb1]              = 1;
    func_020301fc(param_1);
    func_0202eec4(param_1);
    flags                      = ((Obj *) param_1)->unk_188;
    ((Obj *) param_1)->unk_188 = flags | 1;
    func_0203d6f4(param_1);
    if (**(u16 **) data_021554b0 == 1) {
        func_020e8eac();
        return;
    }
}
