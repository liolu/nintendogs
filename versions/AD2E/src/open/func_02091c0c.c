#include "m2c.h"

extern u8 data_0212baf0[];
extern u8 data_0212bc10[];
extern u8 data_0212bb90[];
extern u8 data_0212bc90[];
extern u8 data_0212bb10[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_0215422c[];
extern void *data_0214d750;
s32 func_0208ee68(u8 *arg0);

s32 func_02111b88(void *, s32);
u8 func_02091c0c(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_0214d750 + 0x1C);
    v = ((Obj *) data_0215422c)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_0212baf0 + func_0208ee68((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_0212bc10 + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_0212bb90 + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_0212bc90 + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_0212bb10 + v * 4;
                break;
            default:
                tbl = (u8 *) data_0212bc10 + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
