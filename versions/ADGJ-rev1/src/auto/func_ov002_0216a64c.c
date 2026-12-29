/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ea40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026b54(u8 *p);
extern void func_02025438(u8 *p);

void func_ov002_0216a64c(Obj *param_1) {
    param_1->unk_152         = 165;
    param_1->unk_156         = 1;
    *((u8 *) param_1 + 0xac) = 12;
    *((u8 *) param_1 + 0xb0) = 1;
    *((u8 *) param_1 + 0xb1) = 6;
    func_02026b54((u8 *) param_1);
    func_02025438((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x188) = *(vu32 *) ((u8 *) param_1 + 0x188) | 16;
}
