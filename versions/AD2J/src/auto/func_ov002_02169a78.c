/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f028 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_0203e600(u8 *p);
extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);

u8 func_ov002_02169a78(u8 *p) {
    u32 uVar2;

    ((Obj *) p)->unk_152 = 0x161;
    uVar2                = func_0203e600(p);
    ((Obj *) p)->unk_158 = uVar2;
    p[0xac]              = 5;
    p[0xb0]              = 2;
    func_020304cc(p);
    return func_0202ee68(p);
}
