/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d57c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern s32 func_02020824(u8 *p);
extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_02023654(u8 *p, u32 a, u32 b);
extern void func_0202db24(u8 *p, u32 v);

void func_ov003_0216b61c(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 79;
    r                = func_02020824((u8 *) param_1);
    param_1->unk_154 = (u16) r;
    param_1->unk_97  = 4;
    func_020264f4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_02023654((u8 *) param_1, 4, 2);
    func_0202db24((u8 *) param_1, 4);
}
