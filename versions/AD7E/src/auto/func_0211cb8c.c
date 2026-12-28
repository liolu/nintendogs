/* compiler: 1.2/base */
/* func_020d0180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215be40[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x1c08];
    s16 unk_1c18;
    s16 unk_1c1a;
} Obj;
extern u8 data_0215b8b4[];
extern void func_020eea6c(s32 a, s32 b, s32 c);
extern s32 func_020bbecc(void);
extern void func_020be988(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e5ca4(void);
extern void func_020e5d68(void);
extern void func_020e4888(void);
extern void func_020e5890(s32 a);

void func_0211cb8c(Obj *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) (u8 *) param_1 = 0;
    param_1->unk_0c         = 0;
    piVar3                  = (u32 *) ((u8 *) param_1 + 0x1ce8);
    if (*(s32 *) (*(u8 **) data_0215b8b4 + 0xbc) == 0x17) {
        func_020eea6c(20, param_1->unk_1c18, param_1->unk_1c1a);
    }
    if (*piVar3 == 0) {
        iVar2 = func_020bbecc();
        if (iVar2 == 0 && *(u32 *) data_0215be40 == 0) {
            func_020be988(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_0215b8b4 + 0x11164) = 0x10;
            *(u32 *) data_0215be40                      = 1;
            param_1->unk_08                             = 1;
        } else {
            func_020be988(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_020bbecc();
    if (iVar2 != 0) {
        func_020e5d68();
    } else {
        func_020e5ca4();
    }
    func_020e4888();
    func_020e5890(0);
}
