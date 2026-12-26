/* compiler: 1.2/base */
/* func_ov028_0215d02c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    s32 unk_20;
    u8 unk_24[0x8];
    s16 unk_2c;
    u8 unk_2e[0x2];
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

extern u8 *data_ov028_0215c030;
extern s32 func_020bfcc4(u8 *p);

void func_ov028_0215b0cc(Obj *param_1) {
    Unk1 *iVar2;
    void (*pcVar3)(u8 *);

    iVar2 = (Unk1 *) (func_020bfcc4((u8 *) param_1));
    if ((s32) iVar2 == 0) {
        return;
    }
    switch (param_1->unk_04) {
        case 10:
            break;
        case 11:
            return;
        case 12:
            return;
        default:
            return;
    }
    iVar2 = (Unk1 *) ((s32) data_ov028_0215c030);
    switch (iVar2->unk_20) {
        case 1:
            if (iVar2->unk_2c == 0) {
                iVar2->unk_2c = 1;
            }
            return;
        case 2:
            iVar2->unk_30 = 1;
            iVar2                          = (Unk1 *) ((s32) data_ov028_0215c030);
            iVar2->unk_1c = (u32) iVar2->unk_20;
            pcVar3                         = *(void (**)(u8 *))((u8 *) data_ov028_0215c030 + 0x18);
            if (pcVar3 != NULL) {
                (*pcVar3)((u8 *) param_1);
                return;
            }
            return;
    }
}
