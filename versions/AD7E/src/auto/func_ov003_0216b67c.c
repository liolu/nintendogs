/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d5dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern void func_0202db94(u8 *p, u32 b);
extern int func_02020894(u8 *p);

void func_ov003_0216b67c(Obj *param_1) {
    int r;
    param_1->unk_152        = 39;
    r                       = func_02020894((u8 *) param_1);
    param_1->unk_154        = (u16) r;
    *((u8 *) param_1 + 151) = 4;
    func_02026564((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_020236c4((u8 *) param_1, 3, 2);
    func_0202db94((u8 *) param_1, 3);
}
