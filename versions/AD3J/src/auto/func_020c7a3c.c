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

extern void func_02104b28(u8 *p, int v);
extern s32 func_0210273c(int v);
extern void func_02104abc(s32 a, int b);
extern void func_021026f4(u8 *p, int v);
extern void func_02103fb0(u8 *p, int a, int b);
extern void func_02103f58(u8 *p, int a, int b);
extern void func_02103efc(u8 *p, int a, int b);
extern void func_02103ea0(u8 *p, int a, int b);
extern void func_02103e48(u8 *p, int a, int b);
extern void func_02103df0(u8 *p, int a, int b);
extern void func_02103d94(u8 *p, int a, int b);
extern void func_02103d38(u8 *p, int a, int b);

void func_020c7a3c(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_021554a8)->unk_30);
    func_02104b28((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_0210273c(param_2);
    func_02104abc(iVar1, param_1);
    func_021026f4((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_02103fb0((u8 *) p + 0x85c, param_1, uVar5);
        func_02103f58((u8 *) p + 0x9d8, param_2, uVar5);
        func_02103efc((u8 *) p + 0x9d8, param_1, uVar5);
        func_02103ea0((u8 *) p + 0x85c, param_2, uVar5);
        func_02103e48((u8 *) p + 0x998, param_1, uVar5);
        func_02103df0((u8 *) p + 0xb14, param_2, uVar5);
        func_02103d94((u8 *) p + 0xb14, param_1, uVar5);
        func_02103d38((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
