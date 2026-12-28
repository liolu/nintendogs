#include "m2c.h"

extern u8 data_02136c9c[];
extern u8 data_02136dbc[];
extern u8 data_02136d3c[];
extern u8 data_02136e3c[];
extern u8 data_02136cbc[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_0215ba8c[];
extern void *data_0214f854;
s32 func_021178cc(u8 *arg0);

s32 func_020c5758(void *, s32);
u8 func_0211a710(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_0214f854 + 0x1C);
    v = ((Obj *) data_0215ba8c)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_02136c9c + func_021178cc((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_02136dbc + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_02136d3c + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_02136e3c + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_02136cbc + v * 4;
                break;
            default:
                tbl = (u8 *) data_02136dbc + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
