/* compiler: 1.2/base */
/* func_020a4938 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern void func_020955e4(u8 *p, int v);
extern s32 func_020931a8(int v);
extern void func_02095578(s32 a, int b);
extern void func_02093160(u8 *p, int v);
extern void func_02094afc(u8 *p, int a, int b);
extern void func_02094aa4(u8 *p, int a, int b);
extern void func_02094a48(u8 *p, int a, int b);
extern void func_020949ec(u8 *p, int a, int b);
extern void func_02094994(u8 *p, int a, int b);
extern void func_0209493c(u8 *p, int a, int b);
extern void func_020948e0(u8 *p, int a, int b);
extern void func_02094884(u8 *p, int a, int b);

void func_020a4938(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_02159424)->unk_30);
    func_020955e4((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_020931a8(param_2);
    func_02095578(iVar1, param_1);
    func_02093160((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_02094afc((u8 *) p + 0x85c, param_1, uVar5);
        func_02094aa4((u8 *) p + 0x9d8, param_2, uVar5);
        func_02094a48((u8 *) p + 0x9d8, param_1, uVar5);
        func_020949ec((u8 *) p + 0x85c, param_2, uVar5);
        func_02094994((u8 *) p + 0x998, param_1, uVar5);
        func_0209493c((u8 *) p + 0xb14, param_2, uVar5);
        func_020948e0((u8 *) p + 0xb14, param_1, uVar5);
        func_02094884((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
