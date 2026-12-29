/* compiler: 1.2/base */
/* func_0204b6e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(int a);
extern void func_02042870(int a);
extern void func_02030f94(int a, int b);
extern void func_02040934(int a, int b);
extern u32 func_02031a64(int a);
extern void func_0202e9ac(int a, int b, int c, u32 d);
extern s32 func_0203eb18(int a);
extern void func_02047bf8(int a, int b, int c);
extern void func_020304cc(int a);
extern void func_02030544(int a);
extern void func_0203f088(int a);
extern s32 func_02032064(int a, int b, int c);
extern s32 func_0203edcc(int a, int b);
extern s32 func_0203ec64(int a, int b);
extern void func_0203f798(int a);
extern void func_0203921c(int a);
extern void func_0205d348(int a);

void func_0205547c(int param_1) {
    int iVar2;
    int iVar4;
    u32 uVar3;
    int bVar1;

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02042870(param_1);
        func_02030f94(iVar2, param_1 + 0x278);
        func_02040934(param_1, 0x302);
    }
    switch (*(s16 *) (param_1 + 0x150)) {
        case 0x166:
            uVar3 = func_02031a64(param_1);
            func_0202e9ac(param_1, 9, 0x11, (u32) ((((s64) (s32) uVar3) * -630 + 0x800) >> 12));
            iVar4 = func_0203eb18(param_1);
            if (iVar4 != 0) {
                func_02047bf8(param_1, 0, 0x17d);
                func_020304cc(param_1);
            }
            break;
        case 0x17d:
            iVar4 = func_0203eb18(param_1);
            if (iVar4 != 0) {
                func_02047bf8(param_1, 0, 0x17e);
                func_02030544(param_1);
            }
            break;
        default:
            break;
    }
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_0203ec64(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto end;
    }
    func_0203921c(param_1);
    func_0203f798(param_1);
    bVar1 = 1;
end:
    if (!bVar1) {
        func_0205d348(param_1);
    }
}
