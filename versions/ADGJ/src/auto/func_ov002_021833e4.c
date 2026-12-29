/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_0218533c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

static inline void SwapOut(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern u32 func_0203ec0c(u8 *p, u32 a);
extern u32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, u32 a);
extern u32 func_02035bb0(u8 *p, u32 a);
extern u32 func_020331e4(u8 *p, u32 a, u32 b, u32 c);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_021833e4(u8 *p) {
    u32 iVar2, iVar3, bVar1;

    iVar2 = func_0203ec0c(p, 4);
    iVar3 = func_020307a8(p);
    func_ov002_02186c30(p, iVar3);
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
    if (iVar3 != 0) {
        SwapOut(1, (u8 *) (p + 0xa2));
    } else {
        SwapOut(0, (u8 *) (p + 0xa2));
    }
    {
        u32 rr;
        rr = func_02035bb0(p, 4);
        if (rr != 0) {
            bVar1 = 1;
            goto Ljoin;
        }
    }
    bVar1 = func_020331e4(p, 4, 31, 0) != 0;
Ljoin:
    if (bVar1) {
        return;
    }
    if (iVar2 != 0) {
        func_02047c30(p, 0x16c);
    }
}
