#include "m2c.h"

extern u8 data_02132d80[];
extern u8 data_02132e98[];
extern u8 data_02132e1c[];
extern u8 data_02132f14[];
extern u8 data_02132da0[];

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern u8 data_02154cb8[];
extern void *data_0214b150;
s32 func_020ef690(u8 *arg0);

s32 func_02090508(void *, s32);
u8 func_020f23cc(s32 arg0) {
    u16 v;
    Unk1 *p;
    u8 *tbl;

    p = (Unk1 *) ((u8 *) data_0214b150 + 0x1C);
    v = ((Obj *) data_02154cb8)->unk_18;
    if (v == 0x18) {
        tbl = (u8 *) data_02132d80 + func_020ef690((u8 *) p) * 4;
    } else {
        switch (p->unk_04) {
            case 3:
            case 4:
            case 5:
                tbl = (u8 *) data_02132e98 + v * 4;
                break;
            case 6:
            case 7:
            case 8:
                tbl = (u8 *) data_02132e1c + v * 4;
                break;
            case 9:
            case 10:
            case 11:
                tbl = (u8 *) data_02132f14 + v * 4;
                break;
            case 1:
            case 2:
            case 12:
                tbl = (u8 *) data_02132da0 + v * 4;
                break;
            default:
                tbl = (u8 *) data_02132e98 + v * 4;
                break;
        }
    }
    return tbl[arg0];
}
