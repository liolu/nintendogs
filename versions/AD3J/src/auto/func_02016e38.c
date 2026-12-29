/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0200d560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3d8];
    u32 unk_464;
} Obj;

extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, u32 v);
extern s32 func_02031a64(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern void func_0202fe98(u8 *p);
extern u32 func_0203e600(u8 *p);
extern void func_020304cc(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02017338(u8 *p, u32 a, u32 b);

void func_02016e38(Obj *param_1) {
    s32 iVar1;
    s32 iVar2;
    u32 r;
    func_02042854((u8 *) param_1);
    iVar1 = func_02040934((u8 *) param_1, 0x300);
    iVar2 = func_02031a64((u8 *) param_1);
    if (iVar1 < iVar2 * 9) {
        func_02047bf8((u8 *) param_1, 0, 0x90);
        func_0202fe98((u8 *) param_1);
        param_1->unk_93 = 2;
    } else {
        func_02047bf8((u8 *) param_1, 0, 0x111);
        r = func_0203e600((u8 *) param_1);
        func_02047bf8((u8 *) param_1, 3, r);
        func_020304cc((u8 *) param_1);
        param_1->unk_93 = 0;
        if (func_0203eb18((u8 *) param_1) != 0) {
            param_1->unk_464 = 1;
        }
    }
    func_02017338((u8 *) param_1, 0, param_1->unk_464);
}
