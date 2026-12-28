/* compiler: 1.2/base */
/* func_0211c52c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021555f0[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x1c08];
    s16 unk_1c18;
    s16 unk_1c1a;
} Obj;
extern u8 data_02159eb4[];
extern void func_02102030(s32 a, s32 b, s32 c);
extern s32 func_020d01f8(void);
extern void func_020d2c64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f9a28(void);
extern void func_020f9aec(void);
extern void func_020f860c(void);
extern void func_020f9614(s32 a);

void func_0209b2cc(Obj *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) (u8 *) param_1 = 0;
    param_1->unk_0c         = 0;
    piVar3                  = (u32 *) ((u8 *) param_1 + 0x1ce4);
    if (*(s32 *) (*(u8 **) data_02159eb4 + 0xbc) == 0x17) {
        func_02102030(20, param_1->unk_1c18, param_1->unk_1c1a);
    }
    if (*piVar3 == 0) {
        iVar2 = func_020d01f8();
        if (iVar2 == 0 && *(u32 *) data_021555f0 == 0) {
            func_020d2c64(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_02159eb4 + 0x11160) = 0x10;
            *(u32 *) data_021555f0                      = 1;
            param_1->unk_08                             = 1;
        } else {
            func_020d2c64(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_020d01f8();
    if (iVar2 != 0) {
        func_020f9aec();
    } else {
        func_020f9a28();
    }
    func_020f860c();
    func_020f9614(0);
}
