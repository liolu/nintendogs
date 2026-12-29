/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217908c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 func_02042854(u8 *p);
extern void func_02040934(u8 *p, u32 n);
extern s32 func_0203eb18(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern u32 func_0203e600(u8 *p);
extern void func_020304cc(u8 *p);
extern u32 func_0203921c(u8 *p);

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

void func_ov002_02177100(u8 *param_1) {
    u32 uVar4;
    u32 bVar2;
    s32 iVar3;
    u32 x;

    bVar2 = 0;
    x     = ((Obj *) param_1)->unk_152;
    if (x == 0x90) {
        goto L90;
    }
    if (x == 0x111) {
        goto L111;
    }
    uVar4 = (u32) param_1;
    goto BC;
L90:
    iVar3                     = *(s32 *) (*(u8 **) &data_021554c8 + 0x1c);
    *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar3 + 0x30);
    func_02042854(param_1);
    func_02040934(param_1, 0x300);
    uVar4 = func_0203eb18(param_1);
    if (uVar4 != 0) {
        func_02047bf8(param_1, bVar2, 0x111);
        iVar3 = func_0203e600(param_1);
        func_02047bf8(param_1, 3, iVar3);
        func_020304cc(param_1);
        uVar4 = SwapByte(10, param_1 + 0xac);
    }
    goto BC;
L111:
    uVar4 = func_0203eb18(param_1);
    if (uVar4 != 0) {
        bVar2 = 1;
    }
BC:
    if (bVar2 == 0) {
        return;
    }
    uVar4 = func_0203921c(param_1);
}
