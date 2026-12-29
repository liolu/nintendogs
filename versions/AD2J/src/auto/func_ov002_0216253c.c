/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216690c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern u32 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern s32 func_0202ef70(u8 *p);

s32 func_ov002_0216253c(Obj *param_1) {
    u32 r;
    r                = func_020416fc((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_93  = 7;
    param_1->unk_98  = 1;
    func_020302b4((u8 *) param_1);
    return func_0202ef70((u8 *) param_1);
}
