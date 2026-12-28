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

extern void func_020cac68(u8 *p, int v);
extern s32 func_020c88ec(int v);
extern void func_020cabfc(s32 a, int b);
extern void func_020c88a4(u8 *p, int v);
extern void func_020ca180(u8 *p, int a, int b);
extern void func_020ca128(u8 *p, int a, int b);
extern void func_020ca0cc(u8 *p, int a, int b);
extern void func_020ca070(u8 *p, int a, int b);
extern void func_020ca018(u8 *p, int a, int b);
extern void func_020c9fc0(u8 *p, int a, int b);
extern void func_020c9f64(u8 *p, int a, int b);
extern void func_020c9f08(u8 *p, int a, int b);

void func_0208ca18(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_02153700)->unk_30);
    func_020cac68((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_020c88ec(param_2);
    func_020cabfc(iVar1, param_1);
    func_020c88a4((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_020ca180((u8 *) p + 0x85c, param_1, uVar5);
        func_020ca128((u8 *) p + 0x9d8, param_2, uVar5);
        func_020ca0cc((u8 *) p + 0x9d8, param_1, uVar5);
        func_020ca070((u8 *) p + 0x85c, param_2, uVar5);
        func_020ca018((u8 *) p + 0x998, param_1, uVar5);
        func_020c9fc0((u8 *) p + 0xb14, param_2, uVar5);
        func_020c9f64((u8 *) p + 0xb14, param_1, uVar5);
        func_020c9f08((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
