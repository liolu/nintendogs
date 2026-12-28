/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021722e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020269a8(s32 a);
extern void func_02025614(s32 a);
extern void func_02034208(s32 a);
extern void func_020e490c(void);

void func_ov003_02170380(Obj *param_1) {
    param_1->unk_152 = 20;
    param_1->unk_156 = 1;
    param_1->unk_93  = 5;
    param_1->unk_98  = 1;
    func_020269a8((s32) param_1);
    func_02025614((s32) param_1);
    *(vu32 *) ((u8 *) (s32) param_1 + 0x948) = *(vu32 *) ((u8 *) (s32) param_1 + 0x948) | 1;
    func_02034208((s32) param_1);
    if (*data_0215b87c == 1) {
        func_020e490c();
    }
}
