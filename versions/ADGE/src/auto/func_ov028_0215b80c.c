/* compiler: 1.2/base */
/* func_ov028_0215d76c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    u16 unk_24;
    u16 unk_26;
    s32 unk_28;
    s16 unk_2c;
} Obj;

extern u8 *data_ov028_0215c030;
extern void func_020bf8c0(void);
extern u32 func_020c080c(void);

void func_ov028_0215b80c(void) {
    u32 uVar2;

    if (((Obj *) data_ov028_0215c030)->unk_28 != 0) {
        ((Obj *) data_ov028_0215c030)->unk_28 = 0;
        ((Obj *) data_ov028_0215c030)->unk_24 = 0;
        ((Obj *) data_ov028_0215c030)->unk_26 = 0;
    }
    switch (((Obj *) data_ov028_0215c030)->unk_1c) {
        default:
            goto fin;
        case 0:
        case 1:
            goto fin;
        case 3:
            func_020bf8c0();
            uVar2 = func_020c080c();
            switch (uVar2) {
                case 0:
                case 1:
                case 2:
                case 3:
                    goto fin;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                    break;
                default:
                    goto fin;
            }
            ((Obj *) data_ov028_0215c030)->unk_1c = 3;
            ((Obj *) data_ov028_0215c030)->unk_20 = 1;
            if (((Obj *) data_ov028_0215c030)->unk_2c == 0) {
                ((Obj *) data_ov028_0215c030)->unk_2c = 1;
            }
            return;
        case 2:
            func_020bf8c0();
            uVar2 = func_020c080c();
            switch (uVar2) {
                case 0:
                case 1:
                case 2:
                case 3:
                    goto fin;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                    break;
                default:
                    goto fin;
            }
            ((Obj *) data_ov028_0215c030)->unk_1c = 3;
            ((Obj *) data_ov028_0215c030)->unk_20 = 1;
            if (((Obj *) data_ov028_0215c030)->unk_2c == 0) {
                ((Obj *) data_ov028_0215c030)->unk_2c = 1;
            }
            break;
    }
fin:;
}
