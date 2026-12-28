/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02172494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020216a8(s32 p);
extern void func_02020c80(s32 p);
extern void func_ov004_0216f404(s32 p);

void func_ov004_02170534(Obj *param_1) {
    param_1->unk_152 = 16;
    param_1->unk_156 = 18;
    param_1->unk_97  = 2;
    func_020216a8((s32) param_1);
    func_02020c80((s32) param_1);
    func_ov004_0216f404((s32) param_1);
}
