/* compiler: 1.2/base */
/* func_020a4938 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern u8 *data_0215a044;
extern void func_020d04c0(u8 *p, int v);
extern s32 func_020ce084(int v);
extern void func_020d0454(s32 a, int b);
extern void func_020ce03c(u8 *p, int v);
extern void func_020cf9d8(u8 *p, int a, int b);
extern void func_020cf980(u8 *p, int a, int b);
extern void func_020cf924(u8 *p, int a, int b);
extern void func_020cf8c8(u8 *p, int a, int b);
extern void func_020cf870(u8 *p, int a, int b);
extern void func_020cf818(u8 *p, int a, int b);
extern void func_020cf7bc(u8 *p, int a, int b);
extern void func_020cf760(u8 *p, int a, int b);

void func_0210df94(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_0215a044)->unk_30);
    func_020d04c0((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1            = func_020ce084(param_2);
    func_020d0454(iVar1, param_1);
    func_020ce03c((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_020cf9d8((u8 *) p + 0x85c, param_1, uVar5);
        func_020cf980((u8 *) p + 0x9d8, param_2, uVar5);
        func_020cf924((u8 *) p + 0x9d8, param_1, uVar5);
        func_020cf8c8((u8 *) p + 0x85c, param_2, uVar5);
        func_020cf870((u8 *) p + 0x998, param_1, uVar5);
        func_020cf818((u8 *) p + 0xb14, param_2, uVar5);
        func_020cf7bc((u8 *) p + 0xb14, param_1, uVar5);
        func_020cf760((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
