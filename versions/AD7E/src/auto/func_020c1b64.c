/* compiler: 1.2/base */
/* func_021262bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020bc194(u8 *p, int v);
extern s32 func_020b9c90(int v);
extern void func_020bc128(s32 a, int b);
extern void func_020b9c48(u8 *p, int v);
extern void func_020bb6ac(u8 *p, int a, int b);
extern void func_020bb654(u8 *p, int a, int b);
extern void func_020bb5f8(u8 *p, int a, int b);
extern void func_020bb59c(u8 *p, int a, int b);
extern void func_020bb544(u8 *p, int a, int b);
extern void func_020bb4ec(u8 *p, int a, int b);
extern void func_020bb490(u8 *p, int a, int b);
extern void func_020bb434(u8 *p, int a, int b);

void func_020c1b64(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_0215b874)->unk_30);
    func_020bc194((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_020b9c90(param_2);
    func_020bc128(iVar1, param_1);
    func_020b9c48((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_020bb6ac((u8 *) p + 0x85c, param_1, uVar5);
        func_020bb654((u8 *) p + 0x9d8, param_2, uVar5);
        func_020bb5f8((u8 *) p + 0x9d8, param_1, uVar5);
        func_020bb59c((u8 *) p + 0x85c, param_2, uVar5);
        func_020bb544((u8 *) p + 0x998, param_1, uVar5);
        func_020bb4ec((u8 *) p + 0xb14, param_2, uVar5);
        func_020bb490((u8 *) p + 0xb14, param_1, uVar5);
        func_020bb434((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
