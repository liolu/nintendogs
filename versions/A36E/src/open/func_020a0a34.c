#include "m2c.h"

extern u8 data_0212ecc4[];
extern u8 data_0212ede4[];
extern u8 data_0212ed64[];
extern u8 data_0212ee64[];
extern u8 data_0212ece4[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_02153508[];
extern void *data_0214b5d0;
s32 func_0209dc90(u8 *arg0);

s32 func_020a594c(void *, s32);
u8 func_020a0a34(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_0214b5d0 + 0x1C);
    v = ((Obj *) data_02153508)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_0212ecc4 + func_0209dc90((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_0212ede4 + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_0212ed64 + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_0212ee64 + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_0212ece4 + v * 4;
                break;
            default:
                tbl = (u8 *) data_0212ede4 + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
