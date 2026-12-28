/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021887f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

static inline void SwapOut(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 func_02035370(u8 *p, u32 a);
extern u32 func_02026e58(u8 *p);
extern void func_ov003_02187fc0(u8 *p, u32 a);
extern u32 func_0202c264(u8 *p, u32 a);
extern u32 func_020298a4(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e4e8(u8 *p, u32 a);

void func_ov003_02184768(u8 *p) {
    u32 iVar2, iVar3, bVar1;

    iVar2 = func_02035370(p, 4);
    iVar3 = func_02026e58(p);
    func_ov003_02187fc0(p, iVar3);
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
    if (iVar3 != 0) {
        SwapOut(1, (u8 *) (p + 185));
    } else {
        SwapOut(0, (u8 *) (p + 185));
    }
    {
        u32 rr;
        rr = func_0202c264(p, 4);
        if (rr != 0) {
            bVar1 = 1;
            goto Ljoin;
        }
    }
    bVar1 = func_020298a4(p, 4, 31, 0) != 0;
Ljoin:
    if (bVar1) {
        return;
    }
    if (iVar2 != 0) {
        func_0203e4e8(p, 0x16c);
    }
}
