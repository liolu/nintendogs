/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d350 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8f];
    u8 unk_8f;
    u8 unk_90[0x3];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 func_020207cc(u8 *p);
extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202db24(u8 *p, u32 v);

void func_ov003_0216b3f0(Obj *param_1) {
    u32 r;
    param_1->unk_152 = 26;
    param_1->unk_93  = 14;
    r                = func_020207cc((u8 *) param_1);
    param_1->unk_8f  = r;
    param_1->unk_97  = 1;
    func_020264f4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_0202db24((u8 *) param_1, 1);
}
