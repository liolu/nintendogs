/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173188 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x108];
    s32 unk_25c;
} Obj;
extern void func_02021ca0(u8 *p);
extern void func_02020c80(u8 *p);
extern s32 func_02023200(u8 *p);
extern s32 func_01ff85a4(s32 x);

void func_ov003_02171228(u8 *p) {
    s32 x;
    ((Obj *) p)->unk_152 = 0x178;
    p[151]               = 4;
    func_02021ca0(p);
    func_02020c80(p);
    x                    = func_01ff85a4(func_02023200(p));
    ((Obj *) p)->unk_25c = ((s32) (((s64) x * (-192) + 0x800) >> 12));
}
