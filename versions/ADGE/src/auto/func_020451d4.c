/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020454f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8a];
    s8 unk_8a;
    u8 unk_8b[0x71];
    u16 unk_fc;
} Obj;

extern s32 func_020361f0(u8 *p);
extern void func_02027644(s32 a, void *b);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern void func_0202f9a0(u8 *p);

void func_020451d4(Obj *p) {
    s32 iVar2;
    iVar2 = func_020361f0((u8 *) p);
    if (iVar2 != 0) {
        func_02027644(iVar2, (u8 *) p + 948);
    }
    if (func_02028714((u8 *) p, 0, 1) != 0) {
        p->unk_8a = -1;
        return;
    }
    if (iVar2 == 0) {
        p->unk_8a = -1;
        func_0202f9a0((u8 *) p);
        return;
    }
    if (p->unk_fc > 120) {
        p->unk_8a = -1;
        func_0202f9a0((u8 *) p);
    }
}
